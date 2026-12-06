#include <queue>
#include <vector>
#include <iostream>
using namespace std;

int main() {
    /* ===================================================================
    
       在 C++ 中，priority_queue 是一種 優先佇列（Priority Queue） 的容器適配器，它基於 最大堆（Max Heap） 實作，也就是說：
        不保證順序，只知道top()是最大！！！！！！
       只能從頂端插入/取出元素（不像 vector 那樣能隨意訪問）。
       
        操作	     說明
        pq.push(x)	插入元素 x
        pq.top()	取得當前最大值（不移除）
        pq.pop()	移除當前最大值
        pq.empty()	是否為空
        pq.size()	回傳元素個數

    ==================================================================== */
    // maxHeap
    priority_queue<int> pq; // 預設是最大堆

    pq.push(3);
    pq.push(1);
    pq.push(5);

    while (!pq.empty()) {
        cout << pq.top() << " ";  // 依序印出：5 3 1
        pq.pop();
    }

    //minHeap
    priority_queue<int, vector<int>, greater<int>> minHeap;

}
