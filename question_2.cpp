#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
vector<vector<int>> merge_intervals(vector<vector<int>>& intervals) {
    /*
        Time Complexity: O(nlogn)
        Space Complexity: O(n)
    */
    if (intervals.size() == 0) return {};

    sort(intervals.begin(), intervals.end());

    vector<vector<int>> result;

    int start = intervals[0][0];
    int end = intervals[0][1];

    for (int i = 1; i < intervals.size(); i++) {
        int next_start = intervals[i][0];
        int next_end = intervals[i][1];

        if ((long long)next_start <= (long long)end + 1) {
            end = max(end, next_end);
        } else {
            result.push_back({start, end});

            start = next_start;
            end = next_end;
        }
    }

    result.push_back({start, end});
    return result;
}

int main() {
    vector<vector<int>> intervals = {
        {1, 3},
        {2, 6},
        {8, 10},
        {15, 18}
    };

    vector<vector<int>> result = merge_intervals(intervals);

    for (const auto& interval : result) {
        cout << "[" << interval[0] << ", " << interval[1] << "] ";
    }

    cout << endl;
    return 0;
}