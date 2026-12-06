#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int main(){
    /* ===================================================================
    
       One-dimension
         > push_back()：先創建物件，然後複製/移動到向量中。

         > emplace_back()：直接在向量的記憶體位置上構造物件，避免了中間步驟。
    ==================================================================== */
    /*
        Declare, insert, delete(THE LAST ONE)
    */ 
    vector<int> myVector(6,5);  // 代表一開始就先宣告6個5！！！！！！！！！！！！！！！！！！！！！！！！！！！！！！！！！！！
    vector<int> arr(6); //你這樣是特別開6個0的空位！之後再push_back的元素會貼在0後面！！！！！！！！！！！！！！！！！！！！！！！！！！！！！！！！！！
    myVector.push_back(2);
    myVector.push_back(3); //新增元素
    myVector.push_back(1);
    myVector.push_back(4);

    myVector.pop_back(); //移除最後一個元素
    /*
        New insert 效率天差地遠
    */
    myVector.emplace_back(3);

    /*
        Insert value at index i
    */
    int val = 4;
    myVector.insert(myVector.begin() + 3, val);
    /*
        find
    */
    vector<int> v(6,1);
    int val;
    auto it = find(v.begin(), v.end(), val);
    if(it != v.end()){
        cout << "\nValue " << val << " is in " << distance(v.begin(), it); // distance是從v.begin()開始算啦！！！！！！！！！！！！！！！！！！！
    }
    /*
        delete
    */
    myVector.erase(myVector.begin() + 0);    // 移除特定元素v[i]，剩下的「往前推」！！！！！！！！！！！！！！！！！！！！！！！
    // 每次使用 erase 來刪除向量元素時，都會觸發後方元素的整體移動，因此複雜度為 O(n)，導致整體複雜度變為 O(n²)❌⏱️❌⏱️❌⏱️❌⏱️❌⏱️

    //刪除第一個：
    v.erase(v.begin());
    
    /* ===========================================================================================
    
    先搞清楚：v.end() - 1 到底是什麼？
    無論在哪裡，v.end() - 1 永遠代表的是最後一個元素的 iterator。

    然後重點來了：
    erase(pos)：刪掉 pos 指向的單一元素
    erase(first, last)：刪掉 從 first 開始到 last「之前」的所有元素，也就是左閉右開 [first, last)
    
    =========================================================================================== */
    
    //刪除範圍：
    v.erase(v.begin() + 1, v.begin() + 3); // 刪除第二個到第四個
    /*
        Sort
    */
    sort(myVector.begin(), myVector.end()); // 排序


    /*
        Reverse function and switch right k bits
    */
    vector<int> nums = {1, 2, 3, 4, 5};
    int k = 2;
    reverse(nums.begin(), nums.end());           // 第一步：整個反轉
    reverse(nums.begin(), nums.begin() + k);     // 第二步：反轉前 k 個
    reverse(nums.begin() + k, nums.end());       // 第三步：反轉後 n-k 個


    /*
        Print
    */
    cout << myVector.size() << endl;
    for(int i = 0; i < myVector.size(); i++){
        cout << myVector[i] << " ";
    }


    /* ===================================================================
    
       Two-dimension

    ==================================================================== */
    cout << endl;
    int rows = 3, cols = 4, val = -1;
    /*
        Static declare, value, print
    */
    vector<vector<int>> matrix(rows, vector<int>(cols, val)); //記住這句話：每個rows的值是一個大小為cols並且值初始為val的vector<int>

    for(int i = 0; i < rows; i ++){
        for(int j = 0; j < cols; ++j){
            cout << matrix[i][j] << " ";
        }
        cout << endl;
    }
    /*
        Dynamic declare, value
    */
    rows = 7;
    vector<vector<int>> ans(rows);//對 我先匡出大小，但還不知道每個rows是什麼東西
    for(int i = 0; i < rows; i ++){
        ans[i].resize(i+1); 
        for(int j = 0; j < i+1; ++j){
            ans[i][j] = 8;
        }
    }
    //直接這樣也可
    vector<vector<int>> vt;
    vt.resize(3);
    vt[0].resize(4);
    /*
        Sort
    */
    vector<vector<int>> intervals = {{3,5}, {1,2}, {8,10}, {2,6}};
    sort(intervals.begin(), intervals.end(), [](vector<int>& a, vector<int>& b) {
        return a[0] < b[0];
    });

    /*
        print without knowing the size
    */
    cout << endl;
    for(int i = 0; i < ans.size(); i++){
        for(int j = 0; j < ans[i].size(); ++j){
            cout << ans[i][j] << " ";
        }
        cout << endl;
    }

}