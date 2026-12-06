#include <deque>
using namespace std;

int main(){
    deque<int> dq;
    deque<int> dq = {1, 3, 2};
    deque<int> dq(3, 4); // {4, 4, 4, 4}


    deque<int> dq(3, 0); // {0, 0, 0}
    dq.push_back(1); // 加在尾端 {0, 0, 0, 1}
    dq.push_front(5); // 加在前端 {5, 0, 0, 0, 1}

    dq.pop_back(); // 刪除尾端 {5, 0, 0, 0}
    dq.pop_front(); // 刪除前端 {0, 0, 0}

    cout << dq[0]; // 索引特定 idx 值
    dq.front();  // 取得最前面的元素
    dq.back();   // 取得最後面的元素

    cout << dq.size();
    dq.clear();

    dq.insert(dq.begin() + 2, 3);
    dq.erase(dq.begin() + 2);


}
