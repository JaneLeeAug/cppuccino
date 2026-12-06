#include <queue>
#include <iostream>
#include <stack>
using namespace std;
int main(){

    /* =====================================================
        Queue 貓咪餵食器
    ====================================================== */
    queue<int> q;

    q.push(3);
    q.push(4);
    q.push(2);
    q.push(1);


    while(!q.empty()){
        cout << q.size() << " ";
        cout << q.front() << " ";
        cout << q.back() << endl;
        q.pop();

    }
    /* =====================================================
        stack 烏鴉喝水
    ====================================================== */

    stack<int> s;
    s.push(3);
    s.push(2);
    s.push(1);
    while(!s.empty()){
        cout << s.size() << " ";
        cout << s.top() << endl;
        s.pop();
    }

    


    stack<char> charStack;
    string result;
    
    while (!charStack.empty()) {
        result = charStack.top() + result; // 直接在前面加
        charStack.pop();
    }
}