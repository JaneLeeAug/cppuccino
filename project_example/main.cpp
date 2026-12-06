#include "math.h"

int main() {
    return add(2, 3);
}

/*
就像使用標準函式 sqrt 一樣：
#include <cmath> 會提供 std::sqrt 的宣告，
讓編譯器知道這個函式存在，以及如何呼叫它。
實際的功能則由標準函式庫提供，不需要自己實作。

#include <cmath>
#include <iostream>

int main() {
    std::cout << std::sqrt(9) << std::endl;  // 輸出 3
    return 0;
}

同樣地，math.h 提供 add 的宣告，
但 add 是我們自己寫的函式，所以還要在 math.cpp 提供定義，
並將 main.cpp 和 math.cpp 一起編譯、連結。
*/

/*
不是官方標頭就「只能」用 <>。
<> 和 "" 主要影響搜尋標頭的位置與順序，一般慣例是：
#include <cmath>       // 標準函式庫的標頭
#include "my_math.h"   // 自己專案的標頭

"" 通常會先找目前原始檔所在的目錄，找不到再搜尋其他設定路徑。
 因此 #include "cmath" 在常見環境也能成功，但通常不這樣寫。
*/