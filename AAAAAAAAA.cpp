#include <iostream>
#include <vector>
#include <algorithm>
#include <unordered_set>
#include <set>
using namespace std;
int main(){
    // priority_queue 如果不要maxHEap呢


    // unordered_set 如何尋找一個值有無在裡面  


    // vector find

    // C++ erase 的一個很重要的特質


    //如果要完整刪除一個string


    /*
        通常會用到動態規劃的題目，都是那種
        「大問題可以拆成很多差不多的小問題，而且這些小問題還會重複出現」。
        這時候就可以把小問題的答案先記起來，下次用到就不用重算，省時間。
        很多像是「怎麼選最好」、「最多多少」、「最少多少」這種題目，都很適合用DP。
    */



    // 怎麼刪除string 從 index x 開始 y 個字元？



    // string 怎麼取出子字串

}


// view 一下
#include <iostream>
using namespace std;

struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;

    // 預設建構子
    TreeNode() : val(0), left(nullptr), right(nullptr) {}

    // 一個參數的建構子
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}

    // 全參數建構子
    TreeNode(int x, TreeNode* l, TreeNode* r) : val(x), left(l), right(r) {}
};

int main() {
    TreeNode* root = new TreeNode(1);
    root->left = new TreeNode(2);
    root->right = new TreeNode(3);

    cout << "Root: " << root->val << endl;
    cout << "Left: " << root->left->val << endl;
    cout << "Right: " << root->right->val << endl;

    // 記得釋放記憶體
    delete root->left;
    delete root->right;
    delete root;

    return 0;
}










