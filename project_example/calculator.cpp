#include "calculator.h" 
/*
<標頭檔>
處理 cauculator.cpp 時，前處理器會把 `#include "cauculator.h"` 換成 cauculator.h 的內容。
如果好幾個 .cpp 都需要知道某個函式、類別或變數，就把它的宣告集中放在標頭檔，讓大家共用。
*/
/*
這樣就減少了維護的負擔：當定義改變的時候，只須更新聲明的一個獨立副本（在標頭檔中的那個）。
在包含對應的定義的原始檔中也可以包含標頭檔，這給了編譯器一個檢查聲明和定義一致性的機會。
*/
/*
標頭檔（.h / .hpp）與原始碼檔（.cpp）

1. 標頭檔通常放「宣告」，告訴編譯器有哪些名稱、型別可以使用。
   例如：int add(int a, int b);  // 宣告函式，尚未提供實作

2. .cpp 通常放「定義」，提供函式的實作。
   例如：int add(int a, int b) { return a + b; }

3. 多個 .cpp 需要同一份宣告時，可以各自 #include "calculator.h"，
   共用標頭檔中的宣告，不必手動重複撰寫；實作則在連結時接起來。

4. 標準函式庫也透過標頭檔提供宣告。
   例如：#include <cmath> 後，就能使用 std::sqrt()。

補充：「識別碼」就是函式、變數、類別等的名稱。
標頭檔不只放宣告，也常放類別定義、template 與 inline 函式的定義。
*/
int add(int a, int b) {
    return a + b;
}