#include <iostream>
#include <unordered_set>
#include <vector>
using namespace std;

// Linked List vector to LL
// unordered_set 操作
// priority queue
// 一個你把東西丟進去他會自動排順序的結構。適用Max heap實作

// unordered_map traversal, ==,
// string 2 操作
// erase function


int main(){
    // priority queue
    // 一個你把東西丟進去他會自動排順序的結構。用Max heap實作
    priority_queue<int> c;
    c.push(3);
    c.push(1);
    c.push(2);
    c.size();
    c.empty();
    c.top();
    c.pop();
    // 如果要用minHeap
    priority_queue<int, vector<int>, greater<int>> d;

}