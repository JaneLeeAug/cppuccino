/* ===============================  BackTracking  =====================================
    
    1.  Backtracking（回溯法）是一種暴力搜尋（Brute Force）策略，適用於解決組合、排列、子集、圖演算法、
        數獨、迷宮等問題。它的核心概念是透過遞歸（recursion）嘗試所有可能的解，並在發現某條路徑不可行時回溯
        （backtrack）e.g. 排列、組合

    2. Backtracking 的基本概念
        a. 嘗試一個選擇（make a choice）。
        b. 判斷是否符合條件（check constraints）。
        c. 如果符合條件，則繼續深入（recursively explore）。
        d. 如果不符合條件，或探索到終點，則回溯（undo the choice, 回到上一層）

    3. Backtracking 核心步驟
        · 選擇當前步驟：對於每一步驟，嘗試一個選項。
        · 進行遞迴：根據選擇，繼續構建下一步的解答。
        · 回溯：如果當前選擇無法導致最終解答，則回溯並選擇其他選項。
        · 重複：直到嘗試完所有選項，找到所有可能的解答。

===================================================================================== */
/*
void backtrack(參數...) {
  if (終止條件) {
      處理結果;
      return;
  }

  for (每一種選擇) {
      做選擇;
      backtrack(新的參數...);
      撤銷選擇;
  }
}
*/
#include <iostream>
#include <vector>

using namespace std;

vector<vector<int>> result;
                                                       // start = 
void backtrack(vector<int>& nums, vector<int>& subset, int start) {
    // []
    result.push_back(subset); // 每次進入時都將當前子集加入結果
    
    for (int i = start; i < nums.size(); i++) {
        subset.push_back(nums[i]); // 做選擇
        backtrack(nums, subset, i + 1); // 遞歸探索 
        subset.pop_back(); // 撤銷選擇
    }
}

vector<vector<int>> subsets(vector<int>& nums) {
    vector<int> subset;
    backtrack(nums, subset, 0); // 呼叫一次backtrack, backtrack會去把結果塞進result 然後subsets把result回傳成為ans
                                // 至於backtrack需要的是什麼？一個當鉗子集、跟nums裡面的start
    return result;
}

int main() {
    vector<int> nums = {1, 2, 3}; // 有哪些數字要處理
    vector<vector<int>> ans = subsets(nums); // 來吧 把1,2,3的子集合找出來，答案是ans
}
