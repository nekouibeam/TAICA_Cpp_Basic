# Lab 10：File I/O & Stringstream — TASK 10-1 / 10-2 整理

> 課程：GECG10069 (561084) F26 Introduction to Programming (C++)
> 本次重點：複習檔案 I/O（`fstream`），並學習使用 `stringstream`。

---

## TASK 10-1：fstream 與 argv

### 重點觀念

| 項目 | 說明 |
|---|---|
| `#include <fstream>` | 使用檔案串流（`fstream` / `ifstream` / `ofstream`）需要的標頭檔 |
| `fstream f("檔名", ios::in \| ios::out)` | 以「可讀 + 可寫」兩種模式開啟檔案 |
| `f.fail()` | 檢查檔案是否開啟失敗（檔案不存在、無權限等） |
| `return 1` | 表示程式**非正常結束**（`return 0` 為正常結束） |
| `exit(1)` | 效果同 `return 1`，需 `#include <cstdlib>`；可用在任何函式中，包括 `void main()`，而 `return 1` 不行 |
| `argv` | 命令列參數，需把 `main` 寫成 `int main(int argc, char* argv[])` 才能使用 |

### 範例程式 lab10-1.cpp（已修正講義中的錯誤）

講義原始碼有幾處無法編譯的問題：
- `main()` 沒有宣告參數，卻使用了 `argv[1]`
- `String` 應為 `string`（且需 `#include <string>`）
- `≫`、`≪` 是全形符號，應為 `>>`、`<<`

```cpp
// File: lab10-1.cpp
#include <fstream>
#include <iostream>
#include <string>
#include <cstdlib>
using namespace std;

int main(int argc, char* argv[])
{
    // 從命令列取得檔名；沒給就用預設的 input.txt
    const char* filename = (argc > 1) ? argv[1] : "input.txt";

    fstream out(filename, ios::in | ios::out);
    if (out.fail())
    {
        cout << "Cannot open the file " << filename << endl;
        return 1;          // 或 exit(1);
    }

    string line;
    out >> line;           // >> 以空白分隔，只會讀到第一個「單字」
    cout << line << endl;
    return 0;
}
```

### 測試檔 input.txt

```
When our program takes input from a file,
it is said to be reading from the file; when
your program sends output to a file, it is said
to be writing to the file.
new words
```

### 執行方式與結果

```bash
g++ lab10-1.cpp -o lab10-1
```

```bash
./lab10-1 input.txt
```

輸出：

```
When
```

> 💡 `out >> line` 遇到空白就停止，所以只讀到 `When`。
> 若要讀整行，改用 `getline(out, line);`；若要讀整個檔案，用 `while (getline(out, line)) { ... }`。

---

## TASK 10-2：stringstream（`<sstream>`）

`stringstream` 是把「字串」當成串流來操作的工具，用法和 `cin` / `cout` 一樣：
- `ss << x`：把資料**寫入**串流
- `ss >> x`：從串流**讀出**資料（會自動做型別轉換）
- `ss.str()`：取得串流目前內容的**字串副本**
- `ss.str("...")`：**設定（覆蓋）**串流的內容

常見用途：型別轉換（int ↔ string）、組合字串、切割字串。

### lab10-2.cpp：int → stringstream → int

```cpp
// File: lab10-2.cpp
#include <iostream>
#include <sstream>
using namespace std;

int main()
{
    stringstream ss;
    int data = 200;
    int result;
    ss << data;      // 寫入 200
    ss >> result;    // 讀出到 result
    cout << result << endl;
    return 0;
}
```

輸出：

```
200
```

### lab10-3.cpp：用 `<<` 組合字串，再用 `str()` 取出

```cpp
// File: lab10-3.cpp
#include <iostream>
#include <string>
#include <sstream>
using namespace std;

int main()
{
    stringstream ss;
    string name = "Tom";
    ss << "Hello " << name << endl;
    cout << ss.str();
    return 0;
}
```

輸出：

```
Hello Tom
```

> `.str()` 會回傳一個 `string` 物件，內容是串流目前內容的**副本**。

### lab10-4.cpp：用 `str("...")` 指定串流內容

```cpp
// File: lab10-4.cpp
#include <iostream>
#include <string>
#include <sstream>
using namespace std;

int main()
{
    stringstream ss;
    ss.str("lab10-4.cpp example");   // 設定 ss 的內容
    string s = ss.str();             // 取出內容
    cout << s << endl;
    return 0;
}
```

輸出：

```
lab10-4.cpp example
```

### lab10-5.cpp：string → int（切割以空白分隔的數字）

```cpp
// File: lab10-5.cpp
#include <iostream>
#include <string>
#include <sstream>
using namespace std;

int main()
{
    stringstream ss;
    string strvalues = "32 240 2 145";
    ss.str(strvalues);
    for (int n = 0; n < 4; n++) {
        int val;
        ss >> val;              // 每次讀出一個整數
        cout << val << endl;
    }
    cout << "Finished writing the numbers in:" << endl;
    cout << ss.str() << endl;   // 讀取不會改變 str() 的內容
    return 0;
}
```

輸出：

```
32
240
2
145
Finished writing the numbers in:
32 240 2 145
```

> 💡 `>>` 讀取只會移動「讀取位置」，不會刪除內容，所以最後 `ss.str()` 仍是完整字串。

---

## 補充：之後 Exercise 會用到的技巧

```cpp
// 1. 逐行讀檔直到 EOF
ifstream fin("file.txt");
string line;
while (getline(fin, line)) {
    // 處理 line
}

// 2. 用 stringstream + getline 以 ',' 切割 CSV
stringstream ss(line);
string name, grade, credits;
getline(ss, name, ',');
getline(ss, grade, ',');
getline(ss, credits, ',');
int c = stoi(credits);   // 或再用 stringstream 轉成 int
```

### 重複使用同一個 stringstream 時要注意

```cpp
ss.str("");   // 清空內容
ss.clear();   // 清除 eof/fail 狀態旗標（否則之後讀不到東西）
```
