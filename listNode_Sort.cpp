#include <bits/stdc++.h>
using namespace std;
struct Compare {
    bool operator()(ListNode* a, ListNode* b) {
        /*
         為什麼operator後面要有一個()
         因為這裡是在重載「函式呼叫運算子 ()」，完整的函式名稱叫做 operator()，不是 operator。
        */
        return a->val > b->val;
        /* 這樣是由小排到大喔！！！
           sort 按照比較器定義的順序排列；`priority_queue` 則優先取出這個順序中「排在最後」的元素。*/
    }
int main(){
    
    priority_queue<ListNode*, vector<ListNode*>, Compare> pq;
};
