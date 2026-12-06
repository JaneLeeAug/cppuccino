#include <iostream>
#include <vector>
#include <cstdlib>
using namespace std;

vector<int> find_missing_numbers(vector<int>& nums) {
    /*
        Time Complexity: O(n)
        Space Complexity: O(1)
    */
    int n = nums.size();

    for (int i = 0; i < n; ++i) {
        int x = abs(nums[i]);
        int idx = x - 1;

        if (nums[idx] > 0) {
            nums[idx] = -nums[idx];
        }
    }

    vector<int> ans;

    for (int i = 0; i < n; ++i) {
        if (nums[i] > 0) {
            ans.emplace_back(i + 1);
        }
    }

    return ans;
}

int main() {
    vector<int> v = {4,3,2,7,8,2,3,1};

    vector<int> missing = find_missing_numbers(v);

    for (int x : missing) {
        cout << x << " ";
    }
}