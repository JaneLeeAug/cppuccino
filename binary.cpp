#include <iostream>

using namespace std;

void printBinary(int num, vector<int>& ans) {
    int start = false;
    for (int i = 31; i >= 0; i--) {  // 假設 32 位整數
        int x = ((num >> i) & 1);
        if(x == 1){
            start = true;
        }
        if(start)
            ans.push_back(x);
    }
}

int main() {
    int num = 42;
    cout << "Binary representation: ";
    vector<int> v;
    printBinary(num, v);
    for(int i = 0; i < v.size(); ++i){
        cout << v[i];
    }
    return 0;
}
