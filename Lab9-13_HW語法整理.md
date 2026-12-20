# Lab9 ～ Lab13、HW1、HW2 C++ 語法整理 — C++ Syntax Summary

> 依主題整理 Lab9–Lab13、HW1、HW2 程式碼裡出現的語法，每項標註出現在哪個作業，範例直接取自作業程式。
> 標 ➕ 的是作業沒用到、但實作題很可能會用到的補充語法。
> Lab1–Lab8 的基礎語法請看 [Lab1-8語法整理.md](Lab1-8語法整理.md)。

## 目錄 — Table of Contents

1. [標頭檔總覽 — Header Files](#1-標頭檔總覽--header-files)
2. [字串 `string` — Strings](#2-字串-string--strings)
3. [字串 ↔ 數字轉換 — Conversions](#3-字串--數字轉換--conversions)
4. [讀取輸入的各種寫法 — Reading Input](#4-讀取輸入的各種寫法--reading-input)
5. [檔案 I/O `<fstream>` — File I/O](#5-檔案-io-fstream--file-io)
6. [字串串流 `<sstream>` — String Streams](#6-字串串流-sstream--string-streams)
7. [輸出格式 — Output Formatting](#7-輸出格式--output-formatting)
8. [排序 `<algorithm>` — Sorting](#8-排序-algorithm--sorting)
9. [指標 — Pointers](#9-指標--pointers)
10. [指標與陣列、函式 — Pointers with Arrays and Functions](#10-指標與陣列函式--pointers-with-arrays-and-functions)
11. [動態記憶體 `new` / `delete` — Dynamic Memory](#11-動態記憶體-new--delete--dynamic-memory)
12. [結構 `struct` — Structures](#12-結構-struct--structures)
13. [二維陣列當參數 — 2D Arrays as Parameters](#13-二維陣列當參數--2d-arrays-as-parameters)
14. [其他小技巧 — Misc](#14-其他小技巧--misc)
15. [實作題常用模板 — Templates](#15-實作題常用模板--templates)
16. [常見錯誤 — Common Pitfalls](#16-常見錯誤--common-pitfalls)
17. [作業對照總表 — Summary Table](#17-作業對照總表--summary-table)

---

## 1. 標頭檔總覽 — Header Files

| 標頭檔 | 提供的功能 | 使用的作業 |
|---|---|---|
| `<iostream>` | `cin`、`cout`、`cerr`、`endl`、`hex`/`oct`/`dec`、`showbase` | 全部 |
| `<string>` | `string`、`getline`、`stoi`、`to_string` | Lab9、10、11、HW1、HW2 |
| `<fstream>` | `ifstream`、`ofstream`、`fstream` | Lab10、11、HW2 |
| `<sstream>` | `stringstream`、`istringstream`、`ostringstream` | Lab10、11 |
| `<iomanip>` | `fixed`、`setprecision`、`setw` | Lab10、11、13 |
| `<algorithm>` | `sort`、`max`、`min`、`reverse` | Lab11 |
| `<cstdlib>` ➕ | `exit(1)` | （Lab10 講義） |
| `<cctype>` ➕ | `isdigit`、`isalpha`、`toupper`、`tolower` | — |

> 偷懶寫法：考試若允許，`#include <bits/stdc++.h>` 一次引入全部（MSVC 不支援）。

---

## 2. 字串 `string` — Strings

### 2.1 常用成員函式

| 語法 | 說明 | 作業 |
|---|---|---|
| `s.length()` / `s.size()` | 字串長度（回傳 `size_t`） | Lab9-1、Lab10-1 |
| `s.empty()` | 是否為空字串 | Lab10、HW1 |
| `s[i]` | 取第 i 個字元（`char`），從 0 開始 | Lab9-2、HW2 |
| `s.substr(pos)` | 從 `pos` 取到結尾 | Lab9-2、HW1 |
| `s.substr(pos, len)` | 從 `pos` 取 `len` 個字元 | Lab9-2 |
| `s.find_first_of("+-*/")` | 找第一個「屬於這些字元之一」的位置 | Lab9-2 |
| `s.find("abc")` ➕ | 找子字串第一次出現的位置 | — |
| `s.back()` | 最後一個字元 | HW1 |
| `s.pop_back()` | 刪掉最後一個字元 | HW1 |
| `s.push_back(c)` / `s += c` ➕ | 在後面加字元 | — |
| `s1 + s2`、`s1 += s2` ➕ | 字串串接 | — |
| `s.erase(pos, len)` ➕ | 刪除一段 | — |
| `s.insert(pos, "xx")` ➕ | 插入字串 | — |
| `s == "END"` | 字串比較（也可用 `<`、`>` 字典序） | Lab10-2、HW1 |

### 2.2 `find` 找不到時

```cpp
size_t pos = s.find("abc");
if (pos == string::npos) {     // npos = 找不到
    cout << "not found";
}
```

### 2.3 範例：切出運算式左右兩邊（Lab9-2）

```cpp
string expr;
getline(cin, expr);                          // 例如 "12+34"

size_t pos = expr.find_first_of("+-*/");     // 運算子的位置 → 2
int left  = stoi(expr.substr(0, pos));       // "12" → 12
int right = stoi(expr.substr(pos + 1));      // "34" → 34
char op   = expr[pos];                       // '+'
```

### 2.4 範例：找最長字串長度（Lab9-1）

```cpp
string input;
int max_length = 0;
for (int i = 0; i < 10; ++i) {
    cin >> input;                            // cin >> 遇空白就停
    int length = input.length();
    max_length = (max_length > length) ? max_length : length;   // 三元運算子取較大值
}
```

### 2.5 走訪字串每個字元 ➕

```cpp
for (int i = 0; i < s.length(); i++) {
    if (s[i] >= '0' && s[i] <= '9') { /* 是數字 */ }
}
for (char c : s) { ... }                     // range-based for
```

### 2.6 C 風格字串 `char[]`（Lab13-2）

```cpp
char title[30];          // 最多 29 個字元 + 結尾 '\0'
cin >> title;            // 可直接 cin / cout，遇空白停止
cout << title;
```

---

## 3. 字串 ↔ 數字轉換 — Conversions

| 語法 | 說明 | 作業 |
|---|---|---|
| `stoi(s)` | string → `int` | Lab9-2、Lab10-2、HW1 |
| `stod(s)` ➕ | string → `double` | — |
| `stol(s)` / `stoll(s)` ➕ | string → `long` / `long long` | — |
| `to_string(x)` ➕ | 數字 → string | — |
| `c - '0'` ➕ | 數字字元 → 整數（`'7' - '0'` = 7） | — |
| `char(n + '0')` ➕ | 整數 0~9 → 數字字元 | — |
| `static_cast<double>(x)` | 整數轉 double，避免整數除法 | Lab11-1、Lab13-2 |

```cpp
int number = stoi(invoice.substr(3));   // HW1：去掉前 3 個字元（如 "AB-"）後轉成整數
```

> ⚠️ `stoi("007")` = 7，前導 0 會消失；若要保留原字串，就同時保存 `string`。

---

## 4. 讀取輸入的各種寫法 — Reading Input

| 情境 | 寫法 | 作業 |
|---|---|---|
| 讀固定 n 個 | `for (int i = 0; i < n; i++) cin >> a[i];` | Lab11-2、12、13 |
| 讀一個字（遇空白停） | `cin >> s;` | Lab9-1 |
| 讀一整行（含空白） | `getline(cin, s);` | Lab9-2 |
| 讀到 EOF 為止 | `while (cin >> x) { ... }` | HW2 |
| 逐行讀到 EOF | `while (getline(cin, line)) { ... }` | HW1 |
| 讀到特定字串結束 | `if (line == "END") break;` | HW1 |
| 一次讀多個欄位 | `cin >> books[i].title >> books[i].price;` | Lab13-2 |
| 檢查讀取是否成功 | `if (!(cin >> filename)) return 0;` | HW2 |

### 4.1 讀到 "END" 為止（HW1）

```cpp
string invoice;
while (getline(cin, invoice)) {
    if (!invoice.empty() && invoice.back() == '\r')   // 處理 Windows 換行 \r\n
        invoice.pop_back();
    if (invoice == "END")
        break;
    // 處理 invoice ...
}
```

### 4.2 `cin >>` 與 `getline` 混用 ➕

```cpp
int n;
cin >> n;
cin.ignore();            // 吃掉 n 後面殘留的 '\n'，否則下一個 getline 會讀到空行
getline(cin, line);
```

---

## 5. 檔案 I/O `<fstream>` — File I/O

### 5.1 開檔與檢查

```cpp
ifstream inFile("ex10-1-1.txt");          // Lab10：檔名寫死
ifstream fin(filename);                    // HW2：檔名由 cin 讀入（string 可直接用）

if (!inFile.is_open()) {                   // 寫法 1（Lab10、HW2）
    cout << "Error: Cannot open!" << endl;
    return -1;
}
if (!fin) { ... }                          // 寫法 2（Lab11）
if (fin.fail()) { ... }                    // 寫法 3（Lab10 講義）

inFile.close();                            // 用完關檔
```

| 語法 | 說明 |
|---|---|
| `ifstream` | 讀檔（input） |
| `ofstream` ➕ | 寫檔（output），`fout << x;` |
| `ofstream fout("a.txt", ios::app)` ➕ | 附加模式，不覆蓋舊內容 |
| `fstream f("檔名", ios::in \| ios::out)` | 可讀可寫（Lab10 講義） |
| `cerr << ...` | 輸出錯誤訊息（HW2） |
| `return 1;` / `return -1;` / `exit(1);` | 非正常結束 |

### 5.2 逐行讀檔並統計（Lab10-1）

```cpp
string line;
int totalLines = 0, nonEmptyLines = 0, longestLineLength = 0;
while (getline(inFile, line)) {
    if (!line.empty()) {
        nonEmptyLines++;
        if (line.length() > longestLineLength)
            longestLineLength = line.length();
    }
    totalLines++;
}
```

### 5.3 用 `>>` 讀有格式的檔案（HW2）

```cpp
// 檔案格式：
// 5 7
// Row 1 #######
// Row 2 #P..$.#
int n, m;
fin >> n >> m;
for (int i = 0; i < n; i++) {
    string label; int rowNum; string rowStr;
    fin >> label >> rowNum >> rowStr;      // "Row"、1、"#######"
    ...
}
```

### 5.4 命令列參數 `argv`（Lab10 講義）

```cpp
int main(int argc, char* argv[]) {
    ifstream fin(argv[1]);                 // 執行：./a.exe input.txt
}
```

---

## 6. 字串串流 `<sstream>` — String Streams

| 語法 | 說明 | 作業 |
|---|---|---|
| `stringstream ss(line);` | 把字串變成串流（可讀可寫） | Lab10-2 |
| `istringstream iss(line);` | 只讀的字串串流 | Lab11-1 |
| `ss >> x` | 從串流讀出（自動轉型、以空白分隔） | Lab11-1 |
| `ss << x` | 寫入串流 | Lab10 講義 |
| `getline(ss, s, ',')` | 以 `,` 為分隔切割 | Lab10-2 |
| `ss.str()` | 取得串流內容（string） | Lab10 講義 |
| `ss.str("")` + `ss.clear()` | 清空並重設狀態，才能重複使用 | Lab10 講義 |

### 6.1 切割 CSV（Lab10-2）

```cpp
while (getline(inFile, line)) {
    if (line.empty()) continue;

    stringstream ss(line);                 // "Calculus,A+,3"
    string name, grade, credits;
    getline(ss, name, ',');                // "Calculus"
    getline(ss, grade, ',');               // "A+"
    getline(ss, credits, ',');             // "3"

    if (name == "Course Name") continue;   // 跳過標題列
    int c = stoi(credits);
}
```

### 6.2 一行裡數量不固定的數字（Lab11-1）

```cpp
// 每行格式：Alice 90 85 77
while (getline(fin, line)) {
    istringstream iss(line);
    string name;
    iss >> name;                           // 先讀名字
    int score, total = 0, count = 0;
    while (iss >> score) {                 // 讀到這行結束為止
        total += score;
        count++;
    }
}
```

### 6.3 組合字串 / 數字轉字串 ➕

```cpp
stringstream ss;
ss << "Hello " << 42;
string s = ss.str();                       // "Hello 42"
```

---

## 7. 輸出格式 — Output Formatting

| 語法 | 說明 | 標頭檔 | 作業 |
|---|---|---|---|
| `fixed << setprecision(n)` | 固定小數 n 位 | `<iomanip>` | Lab10-2、11-1、13-2 |
| `setw(n)` | 下一個輸出佔 n 格 | `<iomanip>` | （Lab3） |
| `hex` / `oct` / `dec` | 整數以 16 / 8 / 10 進位輸出 | `<iostream>` | Lab11-2 |
| `showbase` | 顯示進位前綴（`0x`、`0`） | `<iostream>` | Lab11-2 |
| `noshowbase` ➕ | 取消前綴 | `<iostream>` | — |
| `uppercase` ➕ | 16 進位用大寫（`0X1F`） | `<iostream>` | — |
| `'\n'` | 換行（比 `endl` 快，不清緩衝區） | — | HW2 |

```cpp
cout << "GPA: " << fixed << setprecision(2) << gpa << endl;     // GPA: 3.57

cout << "Median = " << showbase << hex << median << endl;       // Median = 0x1f
cout << "Range = "  << showbase << oct << range  << endl;       // Range = 017
```

> ⚠️ `fixed`、`setprecision`、`hex`、`oct`、`showbase` 都是**持續有效**的，之後的輸出都會受影響；要切回十進位請用 `dec`。`setw` 只影響下一個輸出。

---

## 8. 排序 `<algorithm>` — Sorting

```cpp
int a[9];
sort(a, a + 9);                    // Lab11-2：由小到大，範圍 [a, a+9)

int median = a[4];                 // 排序後中間值
int range  = a[8] - a[0];          // 最大 - 最小
```

| 語法 ➕ | 說明 |
|---|---|
| `sort(a, a + n, greater<int>());` | 由大到小 |
| `sort(a, a + n, cmp);` | 自訂比較函式 `bool cmp(T x, T y) { return x.price < y.price; }` |
| `reverse(a, a + n);` | 反轉陣列 |
| `*max_element(a, a + n)` / `*min_element(a, a + n)` | 最大 / 最小值 |
| `max(x, y)` / `min(x, y)` | 兩數取大 / 取小 |
| `swap(x, y)` | 交換兩變數 |

---

## 9. 指標 — Pointers

### 9.1 基本語法（Lab12）

| 語法 | 說明 |
|---|---|
| `int* p;` | 宣告指向 int 的指標 |
| `p = &x;` | `&` 取址：p 存 x 的位址 |
| `*p` | `*` 解參考：取得 p 指向的值 |
| `*p = 10;` | 透過指標修改原變數 |
| `p++` / `p--` | 移到下一個 / 上一個元素 |
| `p + k` | 往後第 k 個元素的位址 |
| `p2 - p1` | 兩指標間相差幾個元素（可求索引） |
| `p1 < p2` | 比較位置先後 |
| `nullptr` ➕ | 空指標 |

```cpp
int x = 5;
int* p = &x;
cout << *p;      // 5
*p = 10;         // x 變成 10
```

### 9.2 `*` 與 `&` 的不同意思

| 出現位置 | `*` | `&` |
|---|---|---|
| 宣告時 | `int* p` → p 是指標 | `int& r = x` → r 是 x 的別名（參考） |
| 運算式中 | `*p` → 取值 | `&x` → 取位址 |
| 函式參數 | `int* p` → 傳位址 | `const string &grade` → 傳參考 |

---

## 10. 指標與陣列、函式 — Pointers with Arrays and Functions

### 10.1 陣列名稱 = 第一個元素的位址

```cpp
int nums[100];
int* p = nums;         // 等同 &nums[0]
nums[i]  ⇔  *(nums + i)
```

### 10.2 用指標走訪陣列、回傳指標（Lab12-1）

```cpp
int* findMin(int* arr, int N) {
    int* minPtr = arr;
    int* end = arr + N;                          // 最後一個元素的「下一個」位置
    for (int* ptr = arr + 1; ptr < end; ptr++) {
        if (*ptr < *minPtr)                      // 用 < 而非 <=，保留第一次出現的位置
            minPtr = ptr;
    }
    return minPtr;
}

int* minPtr = findMin(nums, n);
cout << *minPtr << " at index " << minPtr - nums;   // 指標相減 = 索引
```

### 10.3 雙指標（Lab12-2 回文）

```cpp
bool isPalindrome(int* arr, int N) {
    int* start = arr;
    int* end = arr + N - 1;                      // 最後一個元素
    while (start < end) {
        if (*start != *end) return false;
        start++;
        end--;
    }
    return true;
}
```

### 10.4 透過指標修改呼叫端的變數（HW2）

```cpp
bool Move(char maze[][50], char cmd, int* pr, int* pc) {
    int nr = *pr, nc = *pc;          // 讀取目前位置
    ...
    *pr = nr;                        // 寫回 → main 裡的 pr 被改變
    *pc = nc;
    return true;
}

bool moved = Move(maze, cmd, &pr, &pc);   // 呼叫時傳位址
```

### 10.5 傳參考 `&`（同樣能改原變數，寫法更簡單）

```cpp
double getGradePoint(const string &grade);   // Lab10-2：const 參考，不複製、不可修改

void swapInt(int& a, int& b) { int t = a; a = b; b = t; }   // ➕ 可修改原變數
swapInt(x, y);                                              // 呼叫時不用加 &
```

| 傳遞方式 | 參數寫法 | 呼叫寫法 | 能否改原變數 |
|---|---|---|---|
| 傳值 | `int x` | `f(a)` | ❌ |
| 傳指標 | `int* p` | `f(&a)` | ✅ 用 `*p = ...` |
| 傳參考 | `int& r` | `f(a)` | ✅ 直接 `r = ...` |
| const 參考 | `const string& s` | `f(str)` | ❌（省去複製成本） |

### 10.6 函式原型（宣告在 main 前、定義在 main 後）

```cpp
int* findMin(int* arr, int N);              // 原型，結尾有分號
double getGradePoint(const string &grade);

int main() { ... }

int* findMin(int* arr, int N) { ... }       // 定義
```

---

## 11. 動態記憶體 `new` / `delete` — Dynamic Memory

```cpp
int n;
cin >> n;
int* dynamicArray = new int[n];       // Lab13-1：執行時才決定大小
for (int i = 0; i < n; i++)
    cin >> dynamicArray[i];           // 用法和一般陣列一樣
...
delete[] dynamicArray;                // 陣列要用 delete[]
```

| 語法 | 說明 |
|---|---|
| `int* p = new int;` | 配置一個 int |
| `int* p = new int(5);` | 配置一個 int 並設為 5 |
| `delete p;` | 釋放單一個 |
| `int* a = new int[n];` | 配置 n 個 int 的陣列 |
| `int* a = new int[n]();` ➕ | 同上，且全部初始化為 0 |
| `delete[] a;` | 釋放陣列（**有 `[]`**） |
| `Book* books = new Book[n];` | 配置 struct 陣列（Lab13-2） |

### 11.1 反向走訪（Lab13-1）

```cpp
for (int i = n - 1; i >= 0; i--) {
    cout << dynamicArray[i] << " ";
    sum += dynamicArray[i];
}
```

### 11.2 動態二維陣列 ➕

```cpp
int** g = new int*[rows];
for (int i = 0; i < rows; i++) g[i] = new int[cols];
...
for (int i = 0; i < rows; i++) delete[] g[i];
delete[] g;
```

---

## 12. 結構 `struct` — Structures

### 12.1 定義與使用（Lab13-2）

```cpp
struct Book {
    char title[30];
    int price;
};                                    // ⚠️ 結尾要分號

Book* books = new Book[n];
cin >> books[i].title >> books[i].price;   // 用 . 存取成員
totalPrice += books[i].price;
```

### 12.2 成員預設值、當回傳型別（HW1）

```cpp
struct Prize {
    string name = "No Prize";         // 成員預設值
    int amount = 0;
};

Prize checkPrize(int number) {
    Prize prize;                      // 自動帶預設值
    if (number == SPECIAL) {
        prize.name = "Special Prize";
        prize.amount = 10000000;
        return prize;                 // 回傳整個 struct
    }
    return prize;
}

Prize prize = checkPrize(number);
cout << prize.name;
```

### 12.3 其他寫法 ➕

```cpp
Book b = {"C++ Primer", 500};         // 依成員順序初始化
Book arr[3];                          // 一般 struct 陣列

Book* p = &b;
p->price = 600;                       // 指標存取成員用 ->，等同 (*p).price

void printBook(const Book& b) { ... } // struct 當參數，常用 const 參考

// 依價格排序 struct 陣列
bool cmp(const Book& a, const Book& b) { return a.price < b.price; }
sort(arr, arr + n, cmp);
```

---

## 13. 二維陣列當參數 — 2D Arrays as Parameters

```cpp
// HW2：第二維大小必須寫出來
bool Move(char maze[][50], char cmd, int* pr, int* pc);
void PrintMaze(char maze[][50], int n, int m, int pr, int pc);

char maze[50][50];                    // 宣告最大容量
PrintMaze(maze, n, m, pr, pc);        // 另傳實際列數 n、行數 m
```

### 13.1 印出地圖並在特定位置替換字元（HW2）

```cpp
for (int i = 0; i < n; i++) {
    for (int j = 0; j < m; j++) {
        if (i == pr && j == pc) cout << 'P';
        else                    cout << maze[i][j];
    }
    cout << '\n';
}
```

### 13.2 方向移動（HW2）

```cpp
if      (cmd == 'U') nr--;
else if (cmd == 'D') nr++;
else if (cmd == 'L') nc--;
else if (cmd == 'R') nc++;

if (maze[nr][nc] == '#') return false;    // 撞牆不動
```

➕ 也可用方向陣列：

```cpp
int dr[4] = {-1, 1, 0, 0};
int dc[4] = {0, 0, -1, 1};
// 檢查邊界
if (nr < 0 || nr >= n || nc < 0 || nc >= m) { /* 出界 */ }
```

---

## 14. 其他小技巧 — Misc

| 技巧 | 範例 | 作業 |
|---|---|---|
| 三元運算子取最大值 | `mx = (mx > len) ? mx : len;` | Lab9-1 |
| `continue` 跳過這一輪 | `if (line.empty()) continue;` | Lab10-2 |
| `break` 跳出迴圈 | `if (invoice == "END") break;` | HW1、HW2 |
| `const` 常數 / 常數陣列 | `const int FIRST[3] = {54348835, 44991397, 6595111};` | HW1 |
| `const string` 陣列對照表 | `const string names[6] = {"First Prize", ...};` | HW1 |
| 取末 k 位數 | `number % 1000`（末 3 位） | HW1 |
| 每輪少比一位 | `mod /= 10;` | HW1 |
| 巢狀迴圈找到就 return | 找到最高獎直接 `return prize;` | HW1 |
| if-else 鏈對照表 | `if (grade == "A+") return 4.3; else if ...` | Lab10-2 |
| 除以 0 防護 | `if (totalCredits == 0) { ... return 0; }` | Lab10-2 |
| `bool` 旗標 | `bool hasCoin = false;` | HW2 |
| `size_t` | 字串位置 / 長度的型別（無號整數） | Lab9-2 |

### 14.1 比對末 k 位（HW1 核心邏輯）

```cpp
int mod = 100000000;                      // 10^8 → 比 8 位
for (int i = 0; i < 6; i++) {             // 頭獎 ~ 六獎
    for (int j = 0; j < 3; j++) {
        if (number % mod == FIRST[j] % mod) {
            prize.name = names[i];
            prize.amount = amounts[i];
            return prize;
        }
    }
    mod /= 10;                            // 下一輪比少一位
}
```

---

## 15. 實作題常用模板 — Templates

### 15.1 讀檔 + 逐行 + 切割

```cpp
#include <iostream>
#include <fstream>
#include <sstream>
#include <string>
#include <iomanip>
using namespace std;

int main() {
    ifstream fin("input.txt");
    if (!fin.is_open()) {
        cout << "Error: Cannot open!" << endl;
        return 1;
    }
    string line;
    while (getline(fin, line)) {
        if (line.empty()) continue;
        stringstream ss(line);
        string a, b;
        getline(ss, a, ',');              // 以逗號分隔
        getline(ss, b, ',');
        // 或以空白分隔：ss >> a >> b;
    }
    fin.close();
    return 0;
}
```

### 15.2 動態陣列 + struct + 平均

```cpp
struct Item { string name; int value; };

int n;
cin >> n;
Item* items = new Item[n];
int total = 0;
for (int i = 0; i < n; i++) {
    cin >> items[i].name >> items[i].value;
    total += items[i].value;
}
double avg = static_cast<double>(total) / n;
cout << fixed << setprecision(1) << avg << endl;
delete[] items;
```

### 15.3 指標版陣列函式

```cpp
int sumArr(int* arr, int n) {
    int s = 0;
    for (int* p = arr; p < arr + n; p++) s += *p;
    return s;
}
```

### 15.4 讀指令直到 EOF

```cpp
char cmd;
while (cin >> cmd) {
    // 處理 cmd
}
```

---

## 16. 常見錯誤 — Common Pitfalls

| 錯誤 | 正確 |
|---|---|
| `new[]` 配置卻用 `delete p;` | `delete[] p;` |
| 忘記 `delete[]` | 配對使用 `new` / `delete` |
| `struct` 結尾忘記分號 | `struct A { ... };` |
| `int / int` 得到整數 | `static_cast<double>(a) / b` |
| `cin >> n;` 後直接 `getline` 讀到空行 | 中間加 `cin.ignore();` |
| `hex` 後面輸出都變 16 進位 | 用完加 `dec` 切回 |
| 二維陣列參數寫 `char maze[][]` | 必須寫第二維：`char maze[][50]` |
| 函式內用 `sizeof(arr)` 算長度 | 陣列退化成指標，要另外傳 `n` |
| 傳指標時忘記 `&` | `Move(maze, cmd, &pr, &pc);` |
| 改指標本身而非值：`pr = nr;` | 改指向的值：`*pr = nr;` |
| Windows 檔案行尾有 `\r` 導致比較失敗 | `if (!s.empty() && s.back() == '\r') s.pop_back();` |
| `s.find()` 結果用 `int` 接再比 `-1` | 用 `size_t` 接，跟 `string::npos` 比 |
| 字元比較用雙引號 `cmd == "U"` | 字元用單引號 `cmd == 'U'` |

---

## 17. 作業對照總表 — Summary Table

| 作業 | 題目 | 新出現的主要語法 |
|---|---|---|
| Lab9-1 | 10 個字串找最長長度 | `string`、`cin >> s`、`s.length()`、`?:` |
| Lab9-2 | 解析並計算 `a op b` | `getline(cin, s)`、`find_first_of`、`substr`、`stoi`、`size_t` |
| Lab10-1 | 統計檔案行數 | `ifstream`、`is_open()`、`while (getline(fin, line))`、`empty()`、`close()` |
| Lab10-2 | CSV 算 GPA | `stringstream`、`getline(ss, s, ',')`、`continue`、`const string&`、`fixed`/`setprecision` |
| Lab11-1 | 成績表平均 | `istringstream`、`while (iss >> x)`、`static_cast<double>` |
| Lab11-2 | 進位報表 | `sort(a, a+n)`、`hex`/`oct`、`showbase` |
| Lab12-1 | 指標找最小/最大值 | `int*`、`*p`、指標遞增、回傳指標、指標相減求索引 |
| Lab12-2 | 回文陣列 | 雙指標 `start`/`end`、`bool` 函式 |
| Lab13-1 | 動態陣列反向輸出 | `new int[n]`、`delete[]`、反向迴圈 |
| Lab13-2 | 書籍高於平均價 | `struct`、`char[]`、`new Book[n]`、`.` 存取成員 |
| HW1 | 統一發票對獎 | `struct` 預設值、回傳 struct、`const` 陣列、`%` 取末位、`back()`/`pop_back()`、讀到 `END` |
| HW2 | 迷宮遊戲 | 二維 `char` 陣列參數 `[][50]`、指標參數修改變數 `&pr`、`fin >>` 讀格式檔、`while (cin >> cmd)`、`cerr` |
