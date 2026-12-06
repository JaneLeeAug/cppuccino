/* ========================================================= 

   Struct

========================================================= */

#include <iostream>
using namespace std;
struct  Cloth{
    string color;
    int size;
}; // semiconductor
struct  Desk{
    string color;
    int length;
}; // semiconductor
int main() {
    // Basic Usage
    Cloth c1;
    c1.colot = "Red";
    c1.size = 3;

    // 如果有兩個 struct variable, 他們可以相等
    Desk d1;
    c1 = d1;
    
}

// Hierarchical Structures
struct Date{
    int m,d,y;
}; // semiconductor
struct PersonInfo{
    double height;
    int weight;
    Date birth_daty;

}; // semiconductor
