#include <iostream>
using namespace std;

int main() {
    /* =======================================================
    stage 1: Basic Usage
    ======================================================= */
    int v;
    v = 4;
    // & :: addressof operator, * :: valueof operator
    int *ptr = &v;
    // or
    int *ptr = nullptr;
    // 以下印出的是
    cout << &ptr; // ptr 這個變數本身的記憶體位址
    cout << *ptr; // ptr 指向的 variable 的值
    cout << ptr; // v 的地址

    double *ptr1, ptr2;
    // 這行等價於
    double *ptr1;
    double ptr2;
    // 正確應該要寫
    double *ptr1, *ptr2;


    //
    int v;
    v = 4;
    // & :: addressof operator, * :: valueof operator
    int *ptr = &v;
    void func(int *ptr){
        (*ptr)++; // 注意這裡的寫法！！！
    }; 
    func(ptr);
    cout << *ptr; // 5
    void func2(int &v){
        v++;
    }; 
    func2(v);
    cout << v; // 6 

    //
    int arr[3] = {10,20,30};
    int *ptr = arr;
    /*(1)*/ ptr++; // ptr -> 20
    /*(2)*/ cout << *ptr++; //印出 10 然後ptr -> 20
    /*
    寫法	 做的事情
    -------------------------
    ptr++	 指標往下一個元素
    *ptr 	 取得指向的值
    *ptr++	 先取得值，再 ptr++
    */

    /* =======================================================
    stage 2: New
    ======================================================= */
    int *p; // 此時 p 沒有指向任何物體，叫作「dangling pointer (懸空的指標)」
    p = new int;
    *p = 10;
    cout << *p;

    delete p; // 否則會造成 memory leak（記憶體洩漏）

    /* =======================================================
    stage 3: Dynamic Array
    ======================================================= */
    // in C++, an array is actually a pointer that point to the first element of the array
    int a[4] = {3, 2, 4, 1};
    // it is legal that
    int *p = a;
    // so that
    p[3] == a[3];
    p[0] == p[0];

    // 情境：需要使用者輸入數字再創建array
    int len;
    cin >> len;
    int *a;
    a = new int[len];
    
    delete []a;
    // 情境：想要函數的回傳值是array
    int* func(int arrSize){
        int *arr;
        arr = new int[arrSize];
        return arr;
    }

    /* =======================================================
    stage 3: Pointer Arithmetic
    ======================================================= */
    // 你可以對 pointer 做加減、但不是 value 上的加減，而是 address
     



    /* =======================================================
    stage 3: malloc (在 C++中通常更建議用 new，但了解 malloc 還是很重要。
    ======================================================= */
    void* malloc(size_t size);
    /*意思是：
    size: 要配置的 bytes 數量
    回傳值: void*（需要轉型）*/
    int *p;
    p = (int*) malloc(sizeof(int));  // 配置一個 int
    *p = 10;
    cout << *p << endl;
    free(p);

    int *arr;
    arr = (int*) malloc(5 * sizeof(int));  // 配置5個int
    free(arr);


    /*
    malloc	   new
    ---------  ----------
    C語言	    C++
    回傳 void*	回傳正確型別
    用 free()	用 delete
    */
    //

    // alias
    int a = 5;
    int &r = a; // r 是 a 的別名 (alias)，所以之後
    r = 30; /* 形同於 */ a = 30;
    /*
    a ───┐
         ├── 同一個記憶體
    r ───┘
    */
    int &a;
    /* 
        在 C++ 中 reference 一定要在宣告時就綁定一個變數，不能單獨宣告。
        所以這樣會 compile error。
    */

}