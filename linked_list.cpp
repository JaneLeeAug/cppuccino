#include <iostream>
using namespace std;

// struct 只有 data
struct Cloth
{
    string name;
    int price;
}; //有分號噢

// class 除了有 data 還可以有 member function!
class DayOfYear
{

};
int main(){


    
    /* ===================================================================================================
    
       (Array, Linked List): 各節點的資料型態(相同, 可不相同)
       (Array, Linked List): 記憶體空間(連續,每個點放在不同記憶體位置)
       (Array, Linked List): 大小(需要事先知道, 隨時增減)
       (Array, Linked List): 訪問(可以用index索引, 只能訪問第一個節點)

       * Linked List可以有單向或是雙向
       * https://chatgpt.com/share/67c149b8-ce34-8010-9889-31ba9bd63246 說得很好

    ======================================================================================================*/

    //  Definition for singly-linked list.
    struct ListNode {
        int val;
        ListNode *next;
        ListNode(int x) : val(x), next(NULL) {} // 移除多餘的分號
    }; // ★ 這裡一定要有分號

    // Declare

    ListNode *head = new ListNode(1);
    head -> next = new ListNode(2);
    // head -> qlnext 表示存取 head 所指向的 ListNode 物件裡的 next 成員。
    ListNode *curr2 = (head -> next);
    curr2 -> next = new ListNode(3);

    // Print

    ListNode *curr = head;
    while(curr){
        cout << curr -> val << "->";
        curr = curr -> next;
    }
    cout << "NULL";

    // 自循環節點（Self-loop Node）
    ListNode* node = new ListNode(10);
    node -> next = node; 

    // 計算長度
    ListNode* curr = head;
    int len = 0;
    while (curr) {
        len++;
        curr = curr->next;
    }

}

#include <iostream>
#include <vector>
using namespace std;

// 定義單向 linked list 節點
struct ListNode {
    int val;
    ListNode* next;
    ListNode(int x) : val(x), next(nullptr) {}
};

int main() {
    vector<int> v = {1, 4, 6};

    // 建立 dummy head 簡化處理
    ListNode* dummy = new ListNode(0);
    ListNode* curr = dummy;

    // 把 vector 的值串到 linked list
    for (int x : v) {
        curr->next = new ListNode(x);
        curr = curr->next;
    }

    // 印出 linked list
    ListNode* head = dummy->next; // 實際 head
    while (head != nullptr) {
        cout << head->val << " ";
        head = head->next;
    }
    cout << endl;

    // 釋放記憶體
    head = dummy->next;
    while (head != nullptr) {
        ListNode* temp = head;
        head = head->next;
        delete temp;
    }
    delete dummy;

    return 0;
}

/*
    struct ListNode{
        int val;
        ListNode *next;
        ListNode(int x) : val(x), next(nullptr){}
        ListNode() : val(0), next(nullptr){}
    };
    vector<int> v = {3, 4, 6};
    ListNode *dummy = new ListNode();
    ListNode *head = dummy;

    for(int x:v){
        dummy -> next = new ListNode(x);
        dummy = dummy -> next;
    }
    ListNode *curr = head;
    while(curr -> next){
        cout << curr -> next -> val << " ";
        curr = curr -> next;
    }

*/