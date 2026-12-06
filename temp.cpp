#include <iostream>
#include <vector>
#include <algorithm>
#include <unordered_set>
#include <set>
using namespace std;
int main(){

    /*===================================================================
        
    如何隨機回傳vector其中一個數字 平均幾率
    
    ===================================================================
        */
    void f{
        v[rand() % v.size()];
    }
    /* ===================================================================
        
        Binary Search
        1. while(?)
        2. mid = ?
        3. left & right = mid / mid+1 / mid-1要

    =================================================================== */
    
    
    
    // 找出 vector 最大值


    /* ===================================================================
    
         C++ 裡 邏輯運算子的「短路特性」（short-circuit evaluation）。
         a.k.a. 寫防呆條件式時的關鍵技巧
         while
         if
         (條件 A && 條件 B)
         都是先檢測條件Ａ，若不滿足，就會直接跳出去
         因此如果你有一定要先確認的條件，就要寫在條件A

    =================================================================== */

    

    /* ===================================================================
    
        C++ 怎麼知道 string s = "3fo]f45" s[i] 「是不是數字」
        如果是數字怎麼轉成int
        怎麼把string s 按照abc字母順序排列
    =================================================================== */
    void f{
        string s = "ejf";
        sort(s.begin(), s.end()); // 是直接把s排序 沒有回傳值！！
    }

    /* ===================================================================
    
        erase function 常見的三種用法怎麼用？
        vector 跟 string 都有支援這些做法嗎？

    =================================================================== */

    //erase刪除區間的時候是左閉右開


    /* ===================================================================
    
        C++世界裡你知道的最大最小值

    =================================================================== */
    // 宣告一個冗冗
    
    // 最大最小值

    /* ===================================================================
        
        二維陣列比大小
    
     ==================================================================== */
    // 比大小的「正確」方法是？



    // 和差勁寫法的差異是？
    /* ===================================================================
    
       在c++中，中，priority_queue是一種__什麼東西___，他是基於_______實現。

    ==================================================================== */
    // 五大招
    
    // priority queue會永遠把list的最大值放在[0]剩下的不管。

    // 如果不要 max 呢！********

    // 如果想要存<int, int>
    void fun(){
        pq.push({a,b});
	    pq.top();
        pq.pop();
        pq.empty();
	    pq.size();

        priority_queue<pair<int,int>> pq;

        pq.push({3, 100});
        pq.push({1, 200});
        pq.push({5, 300});

        while (!pq.empty()) {
            cout << pq.top().first << " "
                << pq.top().second << endl;
            pq.pop();
        }
    };

    // 如果minHeap也想存<int, int>
    void func(){
        priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> minHeap;
    }
    
    /* ================================================================================================
       
        unordered_set, set 兩者的Big O https://drive.google.com/file/d/1-6MRqJcUyDtadA2aAN5QCLlVh1dIcNjG/view?usp=sharing

    ================================================================================================== */
    // 講一下 unordered_set, set 的兩大特性以及各自比喻

    void f(int x){ //🐈 🐈 🐈 🐈 🐈 🐈 🐈 🐈 🐈 🐈 🐈 🐈 🐈 🐈 🐈 🐈
        // ✨想查某個元素是否存在很快，而且元素有順序
        unordered_set<int> box;
        box.insert(3);
        box.insert(4);
        cout << box.count(3) << endl;
        for(int x : box){
            cout << x << " ";
        }
        box.erase(3);  //🐈 🐈 🐈 🐈 🐈 🐈  
        unordered_set<int> box;
        vector<int> v = {1, 2, 4};
        box.insert(v.begin(), v.end());
        //🐈 🐈 🐈 🐈 🐈 🐈 
        box.size();
        box.empty();
        box.clear();
    };
   

    // ✨✨✨😮 講一下兩者 find、insert、delete(兩者三個都一樣)、traversal 的 Big O

    /*
        declare, insert
    */


    /*
        find
    */

    /*
        delete
    */

    /*
        size
    */

    /*
        traversal 
    */


    /*
        去除重複元素存進set 實用 👍
    */


    /*
        全部刪除
    */


    /* ===================================================================
    
       One-dimension

    ==================================================================== */
    /*
        Declare 3 way, insert 2 way, delete(THE LAST ONE)
    */ 
    // 🌹vector初始化是會花時間的喔（遍歷）


    void f(int x){ //🐈 🐈 🐈 🐈 🐈 🐈 🐈 🐈 🐈
        vector<int> v;
        v.emplace_back(4);
        v.pop_back();
    };
    /*
        find (finds the **first** occurrence)
    */
    /*vector<int> v = {2, 1, 2, 3};
    auto it = find(v.begin(), v.end(), 3);
    if(it != v.end()){
        cout << distance(v.begin(), it); // 3
    }*/

    /*
        delete and insert at index i  ＊＊編輯的位置是什麼說清楚＊＊
    */
    /*
    vector<int> v = {1, 5, 9};
    v.insert(v.begin() + 1, 7); //{1,7,5,9}
    v.erase(v.begin() + 0, v.begin()+1); //{7,5,9}*/
    // 為了避免每次emplace_back
    vector<int> ans;
    vector<int> words = {3, 5, 3};
    ans.reserve(words.size()); //只是預留capacity
    ans.resize(words.size()); //會變成{0, 0, 0}

    /*
        Sort
    */

    /*
        Reverse function and switch right k bits ???????
    */


    /*
        Print
    */

    
    /* ===================================================================
    
       Two-dimension

    ==================================================================== */
    /*
        Static declare, value, print
    */


    /*
        Dynamic declare, value
    */
    

    /*
        Sort 太難啦 還沒背起來 有記起來 我可以的
    */

    /*
        print without knowing the size
    */
    

    /* ================================================================================================

        在 C++ 中，unordered_map 和 map 都是鍵值對（key-value）數據結構，主要區別在於：

        map 是 有序映射（紅黑樹實現），鍵值按照 鍵的順序 排列，查找、插入、刪除的時間複雜度為 O(log n)。
        unordered_map 是 無序映射（哈希表實現），查找、插入、刪除的時間複雜度為 O(1) 平均情況（但最壞情況可能是 O(n)）。
    
    ================================================================================================== */

    /*
        Declare, value, find, length
    */
    void f3(int x){ //🐈 🐈 🐈 🐈 🐈 🐈 
        unordered_map<int, char> dict;
        dict[0] = 'a';
        dict[1] = 'b';
        auto it = dict.find(0);
        if(it != dict.end()){
            cout << dict[0];
        }
        cout << dict.size();


        for(auto& [key,val] : dict){
            cout << key << " " << val;
        }

        
        dict.erase(0); //🐈 🐈 🐈 🐈 🐈 🐈 
        dict.clear(); //🐈 🐈 🐈 🐈 🐈 🐈 
        unordered_map<int, char> dict2;
        cout << (dict == dict2);
    };

    /*
        Delete
    */

    /*
        Traversal 😄😄😄
    */
    

    /*
        Find specific value 
    */


    /*
        Equal
    */

    /*
        <char, int> 如果先直接++, 後來再-- 會變成 dist['a'] = 0; 應該要：😳😳😳😳😳 ＊＊如果值回到 0，移除 key＊＊
    */


    /* =====================================================
        Linked List
    ====================================================== */

    //  Definition for singly-linked list. Declare. Print. 
    void func(int x){
        struct ListNode{
            int val;
            ListNode* next;
            ListNode() : val(0), next(nullptr){}
            ListNode(int x) : val(x), next(nullptr){}
        };
        ListNode* head = new ListNode();
        vector<int> v = {2, 4, 1};
        ListNode* curr = head;
        for(int x:v){
            curr -> next = new ListNode(x);
            curr = curr -> next;
        }
    };

    // Convert a vector to Linkedlist and print it  


    /* =====================================================
        Tree
    ====================================================== */
    // declare

    // 三種Traversal順序 https://ithelp.ithome.com.tw/articles/10262781 

    /* =====================================================
        DP
    ====================================================== */
    // 說一下你覺得動態規劃是什

    // 當______________________就直接_____，也可以說是一種_______________的解題方式

    // leetcode找規律的方法：

    // 費式數列DP:
    // 0 1 1 2 3 5 

    /* =====================================================
        Queue 貓咪餵食器
    ====================================================== */

    // 想起來六種功能    

    /* =====================================================
        stack 烏鴉喝水
    ====================================================== */

    /*
        stack to string (寫出完整步驟)
    */
    
   
    /* ================================================================================================
       
        string
    
    ================================================================================================== */
    // 怎麼刪除string 從 index x 開始 y 個字元？ ✨✨✨✨✨
    string s = "Hello";
    s.erase()

    // 怎麼取出子字串？ 語法意思？
    string s = "Hello";
    string v = s.substr(2, 2); // v = "ll"

    //
    string tmp = "H";
    s.find(tmp) != string::npos


    /* =====================================================
        Int to Binary
    ====================================================== */
    // 寫function

}   
