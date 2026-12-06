#pragma once  // 防止同一個標頭檔被重複包含

int add(int a, int b); 

🤌 頭文件中，不使用using namespace std;這基本上是確定的。
🤌 在 header 裡寫 using namespace std;，所有 #include 你這個 header 的檔案都會被強制套用，而且使用者無法撤銷。這在 header 裡是公認的絕對禁忌。
為什麼呢？因為你頭文件的調用者是不確定的。
作為庫，你的頭文件可能給第三方使用，如果他調用了你的頭文件，又引入了其他庫的頭文件，
這時候如果產生衝突，因為你們都把命名空間引入了，造成別人函數名稱衝突，這個解決的成本就大了
在google的開發標準中，其實非常明確，就跟他們以前說了不要用C++異常（try, throw, catch)
他直接說「不要用 using namespace」 
有人去看了google的開源項目，發現他們的確都沒有使用 using namespace
也許公司和C++的標準委員會意見不一定一致
不過公司文化差異也大 像是騰訊這種大公司 
