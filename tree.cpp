#include <iostream>
using namespace std;

struct TreeNode {
    int val;         // 這是節點的值
    TreeNode *left;  // 這是指向左子節點的指標
    TreeNode *right; // 這是指向右子節點的指標

    // 預設建構子，創一個值是 0 的孤兒節點
    TreeNode() : val(0), left(nullptr), right(nullptr) {}
    
    // 這個建構子給你一個值 x，然後左右子節點都先設為空
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
    
    // 這個建構子讓你一次設定值、左子樹、右子樹
    TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
};


int main(){
    /* ===================================================================
    
       (1) Binary Tree
       (2) Binary Search Tree, BST
           什麼叫 BST？左邊小右邊大，懂？
           # BST 為啥猛？

            搜尋快：比 vector 還快，O(log n) 的搜尋速度，不是線性掃描 (O(n)) 那種爛效率。
            插入、刪除也快：不像 vector，要移來移去，BST 插入只要找對位置，直接接上去就行。
            比鏈結串列還靈活：BST 不是線性結構，它可以隨機分佈數據，比 linked list 好用。

           # 經典 BST 題目
            🔥 經典 BST 題目
            v700. Search in a BST（搜尋）
            701. Insert into a BST（插入）M
            450. Delete Node in a BST（刪除）M
            98. Validate BST（驗證）M
            🔥 基本遍歷
            v94. 中序遍歷（Inorder Traversal）
            v144. 前序遍歷（Preorder Traversal）
            v145. 後序遍歷（Postorder Traversal）
            102. 層序遍歷（Level Order Traversal） M
            🔥 其他操作
            v104. Maximum Depth of Binary Tree（最大深度）
            v226. Invert Binary Tree（翻轉樹）
            543. Diameter of Binary Tree（直徑
       (3) 平衡二元樹（AVL 樹、紅黑樹等）
       (4) Trie 樹

    ==================================================================== */

    /*
        https://ithelp.ithome.com.tw/articles/10262781 
        用這個網址練習啊！！！
        Preorder  = 「根」→  左  → 右
        Inorder   =   左 → 「根」→ 右
        Postorder =   左 →  右  →「根」
    */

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
