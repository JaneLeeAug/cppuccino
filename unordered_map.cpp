#include <iostream>
#include <unordered_map>
using namespace std;
int main(){
    /* ================================================================================================

        在 C++ 中，unordered_map 和 map 都是鍵值對（key-value）數據結構，主要區別在於：

        map 是 有序映射（紅黑樹實現），鍵值按照 鍵的順序 排列，查找、插入、刪除的時間複雜度為 O(log n)。
        unordered_map 是 無序映射（哈希表實現），查找、插入、刪除的時間複雜度為 O(1) 平均情況（但最壞情況可能是 O(n)）。
    
    ================================================================================================== */

    /*
        Declare find value print
     */
    unordered_map<char, int> dict;

    dict['a'] = 3;
    dict['b'] = 1;
    dict['c'] = 3;

    if(dict.find('a') != dict.end()){ // !!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!
        cout << dict['a'];
    }
    cout << "Length: " << dict.size() << endl;

    /*
        Delete
    */
    dict.erase('a'); // 按照 key value

    if(dict.find('a') != dict.end()){
        cout << dict['a'];
    }
    else{
        cout << "None";
    }
    /*
        Traversal
    */
    for(auto& [key, value]:dict){
        cout << key << " " << value << endl;
    }
     /*
        <char, int> 如果先直接++, 後來再-- 會變成 dist['a'] = 0; 應該要：😳😳😳😳😳
    */

    /*
        Equal
    */
        unordered_map<int, char> dist;
    dist[1] = 'a';
    dist[2] = 'b';

    unordered_map<int, char> dist2;
    dist2[1] = 'a';
    dist2[2] = 'b';

    unordered_map<int, char> dist3;
    dist3[3] = 'a';
    dist3[2] = 'b';
    cout << (dist == dist2);
    cout << (dist2 == dist3);

}