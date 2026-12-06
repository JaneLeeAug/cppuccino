#include <iostream>
#include <string>
using namespace std;
int main() {

    // O(n)
    string ans = "";
    while(!st.empty()){
        ans += st.top();   // 改成加在尾巴
        st.pop();
    }
    ///===================================================================
    reverse(ans.begin(), ans.end());
    return ans;
    string s = "ABCDE";
    s.erase(0,1);
    cout << s;
    /* ===================================================================
    
        C++ 怎麼知道 string s = "3fo]f45" s[i] 「是不是數字」
        如果是數字怎麼轉成int

    =================================================================== */
    string s = "f45";
    cout << isdigit(s[1]);
    cout << "轉成數字是" << s[1] - '0';

    
    /*==================================================================
    
    怎麼把 string s = "jane,30,40,taipei" 拆開
    (1) 給單獨變數
    (2) vector<string> 存

    ==================================================================*/
    string s = "jane,30,40,taipei"
    string name, price, time, city;
    stringstream ss(s);
    getline(ss, name, ',');
    getline(ss, price, ',');
    getline(ss, time, ',');
    getline(ss, city, ',');

    //(2)
    stringstream ss(s);
    vector<string> info;
    string token;

    while (getline(ss, token, ',')) {
        info.push_back(token);
    }



}
