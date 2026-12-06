#include <iostream>
#include <map>
using namespace std;
int main(){
    map<char, int> dict;
    dict['a'] = 1;
    cout << "In dict a is " << dict['a'] << endl;

    
    cout << "Length: " << dict.size() << endl;

    //尋找『切記尋找的是首項元素』
    if(dict.count('1')){
        cout << "Y" << endl;
    }
    else{
        cout << "N" << endl;
    }

}