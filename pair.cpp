#include <iostream>
#include <vector>
#include <algorithm>
#include <unordered_set>
#include <set>
using namespace std;
int main(){
    /*===================================================================
    
    pair ==> Leetcode 451.

    ===================================================================*/
    // 三種宣告
    pair<int, string> p;

    p.first = 10;
    p.second = "hello";

    pair<int, string> p(1, "apple"); // pair<int, string> p(1, "apple");

    pair<int, string> p = {1, "apple"};
    /*
        pair 存在 vector  這是 LeetCode / 演算法最常見的用法
        v = [
                (int, int),
                (int, int),
                (int, int),
                ...
            ]
        比如說： [(1,2), (3,4), (5,6)]

        v
        │
        ├── v[0] → (3,4)
        │          first=3
        │          second=4
        │
        └── v[1] → (1,2)
                   first=1
                   second=2
    */ 
    // 宣告
    vector<pair<int, int>> v;

    v.push_back({1,2});
    v.push_back({3,4});
    // 取值
    cout << v[0].first;   
    cout << v[0].second;  
    
    /*  
        sort （先比 first，first 相同再比 second）
    */
    vector<pair<int,int>> v = {
        {2,3},
        {1,5},
        {1,2}
    };

    sort(v.begin(), v.end());
    /*
        unordered_map to vector
        unordered_map 裡面的元素型別其實是 pair 所以丟到vector只能丟到vector裡面
         the need of pair!!!

        最直觀的差別
        > vector<pair<int,int>>
            每個元素 固定兩個值
            [(a,b), (c,d), (e,f)]
        > vector<vector<int>>
            每個元素 可以很多值
            [ 
              [a,b,c,e], 
              [d,e,f,d,g,h,j], 
              [g,],
              [f,b,n];
            ]
    */
    unordered_map<char, int> dict;
    vector<pair<char, int> v(dict.begin(), dict.end());
    
    unordered_map<int, int> dict;
    /*❌*/vector<vector<int>> v(dict.begin(), dict.end()); // 其實硬要放是放的進去 只是dict預設的結構是{int, int}
    /*❌*/vector<int, int> v(dict.begin(), dict.end()); // 沒有 vector<int, int> 這種東西
    /*✅*/vector<pair<int, int>> v(dict.begin(), dict.end());
}