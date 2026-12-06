/* ========================================================= 

   Classs

========================================================= */

#include <iostream>
using namespace std;
class  DateOfYear{
public:
    int m;
    int y;
    int d;

    void output();   // 要先宣告
};
void DateOfYear::output(){
    cout << y << " " << m << " " << d << endl;
}
int main() {
    // Basic Usage
    DateOfYear date = {2, 3, 1999};
    date.output();


    /* 
    ==== 封裝（Encapsulation）====
    封裝是一種把資料和操作這些資料的方法包在一起的做法，並且把物件內部的實作細節隱藏起來，不讓外部直接任意存取。
    它的重點是：
    隱藏實作細節
    使用者只需要知道怎麼用，不需要知道內部怎麼做。
    限制外部直接存取內部資料
    避免物件的重要資料被隨意修改。
    透過公開的介面操作資料
    如果想存取或修改資料，通常要經由 public method，例如 getter / setter。
    提升安全性與可維護性
    可以保護資料的一致性，也讓程式比較不容易被錯誤使用。*/

    /*
    ==== ADT（Abstract Data Type，抽象資料型態 ====
    ADT 的重點是：
    程式設計者只關心資料可以做什麼操作，不關心內部怎麼實作。
    也就是只描述：
    這個資料型態有哪些資料
    可以做哪些操作
    每個操作有什麼行為
    但不說明內部如何實作
    例如 stack 是 ADT
    你只需要知道 stack 有：
    push
    pop
    top
    empty
    但你不一定要知道它內部是：
    array 實作
    linked list 實作
    這就是抽象。

    implementation of data, member function 都應該要隱藏起來 這是 OOP 最重要的概念之一
    對 class 進行封裝的一個辦法就是 private
    */

    /* Structure vs. Class
    把structure當作只能擁有public variable的東西使用就好了，儘管struct做得到任何class做得到的事情。
    但最好忘記這個technical detail
    
    唯一不同：沒有宣告 public 和 private 的, struct 當 public; class 當 private
    */



}
class DateOfYear{
public:
    void setM(int x){ // mutator
        m = x;
    }
    int getM(){       // accessor
        return m;
    }

private:
    int y,m,d;
}

// Contructor : 用來建立物件的特殊子函式，他可以初始化一個新建的物件 
// Constructor name must equal to the class name
// REMEMBER TO ALWAYS DECLARE A DEFAULT CONSTRUCTOR !!!
class Date{
public:
    Date(){
        m = 12; d = 2; y = 1999;
    }
    Date(int x, int y, int z){ // 建構子多載
        m = x; d = y; y = z;
    }
private:
    int m,d,y;
}
int main(){
    Date bd;
    Date today(2026,2,1); // constructor 只能這樣呼叫
}



/* =======================================================

    virtual | call function by object type

=======================================================*/
#include <iostream>
using namespace std;

class Animal {
public:
    virtual void speak() { // 我這樣宣告之後，子類別一定要實作自己的 speak function
        cout << "Animal sound\n";
    }
};

class Dog : public Animal {
public:
    void speak() {
        cout << "Dog bark\n";
    }
};

int main() {
    Animal* a = new Dog();
    a->speak(); // 會輸出 Dog bark
}