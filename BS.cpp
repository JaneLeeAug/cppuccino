#include <iostream>
#include <vector>
#include <algorithm>
#include <unordered_set>
#include <set>
using namespace std;
int main(){
    /* ===================================================================
        
        Binary Search
        1. while(?)
        2. mid = ?
        3. left & right = mid / mid+1 / mid-1要

        模板	          條件	                              更新方式
        while (l <= r)	 找 specific value                    l = mid+1, r = mid-1
        while (l < r)	 找 boundary (leftmost / rightmost)	 l = mid+1, r = mid 
        🔥這是固定的！！
        - 為什麼找值要 <= ，因為你要檢查每個點，最後會剩下一個點，所以要允許 l == r ，
          更新的話也是 r = mid-1; l = mid + 1，因為 mid 已經檢查過了。 
        - 為什麼找邊界是用 < ，因為邊界搜尋是縮小區間直到剩一個答案，更新的話也必須保留 mid 因為 mid 有可能是答案。

    =================================================================== */
    /* 找key value */
    vector<int> v = {1, 2, 6, 7, 8, 9, 10};
    
    int left = 0;
    int right = v.size()-1;
    int mid;
    int key = 6;

    while(left <= right){
        mid = left + (right - left)/2;
        if(v[mid] == key){
            cout << mid;
            return;
        }
        else if(v[mid] > key){
            right = mid-1;
        }
        else{
            left = mid + 1;
        }
    }

    /* 找左邊界 */ /* 第一個 ≥ target 的位置 */
    vector<int> v = {1, 2, 2, 2, 3, 4};
    int target = 2; // find the leftmost 2
    int l = 0;
    int r = v.size();
    int mid;
    while(l < r){
        mid = l + (r - l) / 2;
        if(v[mid] >= target){
            r = mid;
        }
        else{
            l = mid + 1;
        }
    }
    if(l == v.size()){
        cout << "Not found";
    }
    return l;

    /* 找右邊界 */ /* 最後一個 ≤ target 的位置 */
    vector<int> v = {1, 2, 2, 2, 3, 4};
    int target = 2; // find the rightmost 2
    int l = 0;
    int r = v.size();
    int mid;
    while(l < r){
        mid = l + (r-l)/2;
        if(v[mid] > target){
            r = mid;
        }
        else{
            l = mid + 1;
        }
    }
    return l-1;
    /*
    把這個模板牢記成：
        找第一個 > target
        l：第一個 > target
        l - 1：最後一個 <= target（如果存在）
    */

    /*
    
    目的	               while	        更新方式	                   結束後 l 的意義
    找某個值	         left <= right	      mid±1	                  找到就直接 return；沒找到表示不存在
    找左邊界 (lower_bound)	l < r	        r = mid 或 l = mid+1	   第一個 >= target
    找右邊界 (upper_bound)	l < r	        r = mid 或 l = mid+1	    第一個 > target
    */
}