#include <iostream>
using namespace std;
#include <vector>
struct ListNode {
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
};

int main(){
    ListNode* curr;
    ListNode* ans;
    bool ansC= false;
    vector<int> v = {1, 2, 3, 4};
    int i = v.size() -1;
    while(i >= 0){
        ListNode* temp = new ListNode(v[i--]);
        curr = temp;
        if(!ansC){
            ans = curr;
            ansC = true;
        }
    }
    curr = ans;
    while(curr){
        cout << curr->val << " -> ";
        curr = curr->next;
    }
}
