#include <iostream>
#include <unordered_map>
#include <unordered_set>
#include <set>
using namespace std;
int main(){
    /* ================================================================================================
       
       unordered_set ～🐝 像是一群蜜蜂記得哪朵花來過～

       想像你有一個魔法玩具箱，叫做 unordered_set。這個玩具箱有幾個特別的規則：

        不可以放重複的玩具
        如果你想再放一次一模一樣的玩具，它會說：「你已經有這個了，我不要重複的！」
        玩具的擺放順序亂亂的
        玩具箱會把玩具藏起來，用自己的方式分類，但你不用擔心找不到，因為它速度超快，會立刻幫你找出來。
        找玩具超快！💗💗💗💗
        如果你問：「我的皮卡丘在裡面嗎？」它幾乎一下就能回答你：「有！」或「沒有！」

       在 C++ 裡，unordered_set 就是這樣一種「不能放重複東西、而且找東西超快」的工具。它常常用來幫你記住哪些東西「出現過了」。
    
    ================================================================================================== */
    /*
        declare, insert
    */
    unordered_set<int> box;
    box.insert(3);
    box.insert(4);
    box.insert(5);
    box.insert(6);
    /*
        delete
    */
    box.erase(3);
    /*
        size
    */
    cout << box.size(); 
    /*
        traversal
    */
    for (int x : box) {
        cout << x << " ";
    }
    /*
        去除重複元素存進set 實用 👍 👍 👍
    */
    vector<int> nums = {1, 2, 2, 3, 1};
    unordered_set<int> s(nums.begin(), nums.end());

    for (int x : s) {
        cout << x << " "; // 只會印出 1 2 3
    }
    /*
        find
    */
    unordered_set<int> box;
    box.insert(2);

    // 用 find 找元素 2
    auto it = box.find(2);
    if (box.find(2) != box.end()) {
        cout << "找到元素: " << *it << endl;
    } else {
        cout << "找不到元素 2" << endl;
    }

    /*
        DELETE ALL
    */
    box.clear();
    return 0;

    /* ==================================================================================================
    
    🧳  set（有排序的魔法箱） ～像圖書館的分類櫃 📖～
        它會把東西自動排好順序，像是從小到大。
        所以你放進去的玩具是 3、1、5，打開來時它會自動排成 1、3、5。
        因為要「排序」，所以速度稍微慢一點點。

    📦  unordered_set（亂亂排的魔法箱）
        裡面的東西是亂的，它不會幫你排順序。
        但這樣它找東西的速度就可以超級快（平均來說比 set 快）。
    
    ✨  元素是唯讀的：一旦插入後，不能直接修改元素內容（因為修改會破壞排序性）。
    ✨  當你把重複的元素（像是 1）插入 set 時，它會自動跳過，不會報錯，也不會插入第二次，什麼都不會發生，就像沒發生一樣。

    ================================================================================================== */
    /*
        declare, insert
    */
    set<int> magic_box;
    magic_box.insert(2);
    magic_box.insert(3);
    magic_box.insert(4);
    magic_box.insert(5);
    /*
        delete
    */
    magic_box.erase(2);
    /*
        find
    */
    int val = 3;
    auto it = magic_box.find(val);
    if(it != magic_box.end()){
        cout << "Value" << val << " is at " << distance(magic_box.begin(), it) << endl;
    }
    /*
        size
    */
    cout << magic_box.size() << endl;
    /*
        traversal
    */
    for (int x : magic_box) {
        cout << "The current size: " << x << endl;
    }
    /*
        去除重複元素存進set 實用 👍 👍 👍
    */
    vector<int> nums = {0, 1, 3, 2, 5, 6, 1};
    set<int> s;
    s.insert(v.begin(), v. end());
    unordered_set<int> dict(v.begin(), v.end());
    for(int i : s){
        cout << i << " ";
    }
    cout << endl;
}

