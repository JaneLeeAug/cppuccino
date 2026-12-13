#include <iostream>
#include <vector>
#include <string>
#include <unordered_map>
#include <algorithm>
#include <chrono>
#include <sstream>
#include <iomanip>

using namespace std;

struct Log {
    string machineId;
    string timestamp;
    string status;
};

struct Result {
    unordered_map<string, int> errorCounts;
    vector<string> consecutiveErrors;
};

class Solution {
public:
    Result analyzeLogs(const vector<Log>& logs) {
        Result result;

        if (logs.empty()) {
            return result;
        }

        unordered_map<string, vector<Log>> machineLogs;

        // 1. 驗證輸入 + 依 machineId 分組
        for (const auto& log : logs) {
            if (!isValid(log)) {
                continue;   // 也可以改成直接 throw exception
            }

            machineLogs[log.machineId].push_back(log);
        }

        if (machineLogs.empty()) {
            return result;
        }

        // 2. 找到整份資料最新時間
        time_t latestTime = 0;

        for (const auto& [machineId, records] : machineLogs) {
            for (const auto& log : records) {
                latestTime = max(latestTime, parseTime(log.timestamp));
            }
        }

        time_t oneHourAgo = latestTime - 60 * 60;

        // 3. 每一台機器獨立處理
        for (auto& [machineId, records] : machineLogs) {

            sort(records.begin(), records.end(),
                 [&](const Log& a, const Log& b) {
                     return parseTime(a.timestamp) < parseTime(b.timestamp);
                 });

            int errorCount = 0;
            int consecutive = 0;
            bool hasThreeConsecutiveErrors = false;

            for (const auto& log : records) {
                time_t currentTime = parseTime(log.timestamp);

                // 過去一小時 error 次數
                if (currentTime >= oneHourAgo &&
                    currentTime <= latestTime &&
                    log.status == "error") {
                    errorCount++;
                }

                // 連續 error
                if (log.status == "error") {
                    consecutive++;

                    if (consecutive >= 3) {
                        hasThreeConsecutiveErrors = true;
                    }
                } else {
                    consecutive = 0;
                }
            }

            if (errorCount > 0) {
                result.errorCounts[machineId] = errorCount;
            }

            if (hasThreeConsecutiveErrors) {
                result.consecutiveErrors.push_back(machineId);
            }
        }

        return result;
    }

private:
    bool isValid(const Log& log) {
        if (log.machineId.empty() || log.timestamp.empty()) {
            return false;
        }

        if (log.status != "running" &&
            log.status != "idle" &&
            log.status != "error") {
            return false;
        }

        try {
            parseTime(log.timestamp);
        } catch (...) {
            return false;
        }

        return true;
    }

    time_t parseTime(const string& timestamp) {
        tm t = {};
        istringstream ss(timestamp);

        ss >> get_time(&t, "%Y-%m-%dT%H:%M:%S");

        if (ss.fail()) {
            throw invalid_argument("Invalid timestamp");
        }

        return mktime(&t);
    }
};
