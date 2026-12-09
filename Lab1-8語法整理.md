# Lab1 ～ Lab8 C++ 語法整理 — C++ Syntax Summary

> 依主題整理 Lab1–Lab8 程式碼裡出現的語法，每項標註出現在哪個 Lab，範例直接取自作業程式。

## 目錄 — Table of Contents

1. [程式基本架構 — Basic Program Structure](#1-程式基本架構--basic-program-structure)
2. [標頭檔總覽 — Header Files](#2-標頭檔總覽--header-files)
3. [變數與資料型別 — Variables and Data Types](#3-變數與資料型別--variables-and-data-types)
4. [運算子 — Operators](#4-運算子--operators)
5. [型別轉換 — Type Conversion (Type Casting)](#5-型別轉換--type-conversion-type-casting)
6. [標準輸入輸出 — Standard Input / Output (I/O Streams)](#6-標準輸入輸出--standard-input--output-io-streams)
7. [輸出格式控制 `<iomanip>` — Output Formatting (Stream Manipulators)](#7-輸出格式控制-iomanip--output-formatting-stream-manipulators)
8. [檔案讀取 `<fstream>` — File Input (File Streams)](#8-檔案讀取-fstream--file-input-file-streams)
9. [數學函式 `<cmath>` / `<algorithm>` — Math Functions](#9-數學函式-cmath--algorithm--math-functions)
10. [條件判斷 — Conditional Statements (Selection)](#10-條件判斷--conditional-statements-selection)
11. [迴圈 — Loops (Repetition Statements)](#11-迴圈--loops-repetition-statements)
12. [函式 — Functions](#12-函式--functions)
13. [遞迴 — Recursion](#13-遞迴--recursion)
14. [亂數 `<cstdlib>` — Random Number Generation](#14-亂數-cstdlib--random-number-generation)
15. [陣列 — Arrays](#15-陣列--arrays)
16. [Lab 對照總表 — Lab Summary Table](#16-lab-對照總表--lab-summary-table)

---

## 1. 程式基本架構 — Basic Program Structure

（Lab1 起每個 Lab 都用到）

```cpp
#include <iostream>      // 引入標頭檔
using namespace std;     // 使用 std 命名空間，省略 std::

int main() {             // 程式進入點
    cout << "Hung-Pin Wen" << endl;
    return 0;            // 回傳 0 表示正常結束
}
```

| 語法 | 說明 |
|---|---|
| `#include <...>` | 前置處理指令，引入函式庫 |
| `using namespace std;` | 不必每次寫 `std::cout` |
| `int main() { ... }` | 主函式，程式從這裡開始執行 |
| `return 0;` | 正常結束；`return 1;` 常用來表示錯誤（Lab3、Lab5、Lab7） |
| `// 註解` | 單行註解 |
| `;` | 每個敘述以分號結尾 |

---

## 2. 標頭檔總覽 — Header Files

| 標頭檔 | 提供的功能 | 使用的 Lab |
|---|---|---|
| `<iostream>` | `cin`、`cout`、`cerr`、`endl` | 全部 |
| `<cmath>` | `pow`、`exp`、`abs`、`log10` | Lab2、4、6 |
| `<iomanip>` | `fixed`、`setprecision`、`setw`、`left`、`right` | Lab3、4、6 |
| `<string>` | `string`、`getline` | Lab3、5、7 |
| `<fstream>` | `ifstream` 讀檔 | Lab3、5、7 |
| `<algorithm>` | `max` | Lab4 |
| `<cstdlib>` | `rand`、`srand` | Lab7 |

---

## 3. 變數與資料型別 — Variables and Data Types

### 3.1 基本型別 — Fundamental Data Types

| 型別 | 用途 | 範例 | Lab |
|---|---|---|---|
| `int` | 整數 | `int a = 1;` | Lab2 起 |
| `double` | 浮點數（小數） | `double average;` | Lab2 起 |
| `char` | 單一字元，用單引號 `'W'` | `char operation, equalSign;` | Lab3、5、6、8 |
| `bool` | 布林值 `true` / `false` | `bool isFull(...)` | Lab8 |
| `string` | 字串，用雙引號 `"on"` | `string power;` | Lab3、5、7 |

### 3.2 宣告與初始化 — Declaration and Initialization

```cpp
int a = 1;                    // 宣告並初始化
double relu, sigmoid, softsign;  // 一次宣告多個
int numWin = 0;               // 計數器要先設 0
string filename = "data.txt";
```

### 3.3 常數 `const` — Constants（Lab8）

```cpp
const int MAX_SIZE = 20;      // 不可修改的常數，常拿來當陣列大小
```

### 3.4 變數作用域 — Variable Scope

在 `for` 或 `{ }` 內宣告的變數只在該區塊內有效：

```cpp
for (int i = 0; i < n; i++) {
    int distance = abs(i - middle) + abs(j - middle);  // 只在迴圈內存在
}
```

---

## 4. 運算子 — Operators

### 4.1 算術運算子 — Arithmetic Operators

| 運算子 | 意義 | 注意 |
|---|---|---|
| `+ - *` | 加、減、乘 | |
| `/` | 除 | **兩個 int 相除會捨去小數**（`7 / 2 == 3`） |
| `%` | 取餘數 | 只能用於整數，例如 `rand() % 13` |
| `-x` | 負號 | `-b / static_cast<double>(det)` |

```cpp
int det = a * d - b * c;                              // Lab2
double average = (math + physics + chemistry) / 3.0;  // 用 3.0 避免整數除法
int middle = (n - 1) / 2;                             // Lab6，刻意利用整數除法
```

### 4.2 指定 / 複合指定 / 遞增遞減 — Assignment, Compound Assignment, Increment / Decrement Operators

| 語法 | 等同於 | Lab |
|---|---|---|
| `x = y` | 指定 | 全部 |
| `x += y` | `x = x + y` | Lab8：`innerProduct += a[i] * b[i];` |
| `i++` / `++i` | `i = i + 1` | Lab6：`numWin++;`、Lab8：`++i` |
| `--i` | `i = i - 1` | Lab8：`--write;` |

### 4.3 比較運算子（結果為 bool）— Relational (Comparison) Operators

`==`、`!=`、`<`、`<=`、`>`、`>=`

```cpp
if (operation == '+')        // 比較字元
if (power == "on")           // string 可以直接用 == 比較
if (j != n - 1)
```

> ⚠️ `=` 是指定，`==` 才是比較。

### 4.4 邏輯運算子 — Logical Operators

| 運算子 | 意義 | 範例 |
|---|---|---|
| `&&` | 且 | |
| `||` | 或 | `if (k == 0 || k == n)`（Lab7） |
| `!` | 非 | `if (!fin)`、`if (!isFull(...))`（Lab5、8） |

### 4.5 條件（三元）運算子 — Conditional (Ternary) Operator（Lab5）

```cpp
條件 ? 成立時的值 : 不成立時的值
cout << (a + b == c ? "yes" : "no") << '\n';
```

---

## 5. 型別轉換 — Type Conversion (Type Casting)

### 5.1 `static_cast<型別>(值)` — Explicit Type Casting（Lab2、Lab6）

把整數轉成 double，避免整數除法：

```cpp
double inv_a = d / static_cast<double>(det);              // Lab2
double winrate = static_cast<double>(numWin) / N * 100;   // Lab6
```

### 5.2 隱含轉換 — Implicit Type Conversion (Type Promotion)

運算式中只要有一個是 double，另一個 int 就會自動升為 double：

```cpp
(math + physics + chemistry) / 3.0   // int / double → double
```

---

## 6. 標準輸入輸出 — Standard Input / Output (I/O Streams)

### 6.1 輸出 `cout` — Standard Output Stream

```cpp
cout << "Area: " << area << ", Perimeter: " << perimeter << '\n';
```

| 語法 | 說明 |
|---|---|
| `cout << x` | 輸出，可串接多個 `<<` |
| `endl` | 換行並清空緩衝區 |
| `'\n'` | 換行字元（較快，不清緩衝區） |
| `cerr << ...` | 輸出錯誤訊息（Lab3、5） |

### 6.2 輸入 `cin` — Standard Input Stream

```cpp
double f1, f2;
cin >> f1 >> f2;      // 以空白/換行分隔，連續讀多個值（Lab4）
cin >> currMatch;     // 讀一個 char 會自動跳過空白（Lab6）
```

### 6.3 讀整行 `getline` 與 `cin.ignore()` — Reading a Whole Line（Lab3）

`cin >>` 遇到空白就停，要讀含空白的名字需用 `getline`：

```cpp
cin.ignore();           // 丟掉輸入緩衝區中的一個字元（例如殘留的換行）
getline(cin, name);     // 讀整行（含空白）到 string
cin >> classNo >> year >> GPA;
```

---

## 7. 輸出格式控制 `<iomanip>` — Output Formatting (Stream Manipulators)

| 操控子 | 效果 | 持續性 | Lab |
|---|---|---|---|
| `fixed` | 固定小數點表示法 | 持續有效 | Lab3、4、6 |
| `setprecision(n)` | 搭配 `fixed`：小數點後 n 位 | 持續有效 | Lab3、4、6 |
| `setw(n)` | 下一個輸出佔 n 格寬 | **只對下一個輸出有效** | Lab3 |
| `left` / `right` | 靠左 / 靠右對齊 | 持續有效 | Lab3 |

```cpp
// Lab4：輸出到小數點後 4 位
cout << "ReLU: " << fixed << setprecision(4) << relu << endl;

// Lab3：表格對齊
cout << setw(20) << left  << "Name"
     << setw(6)  << right << "Class"
     << setw(10) << right << "Year"
     << setw(12) << right << "GPA" << '\n';
```

---

## 8. 檔案讀取 `<fstream>` — File Input (File Streams)

（Lab3、Lab5、Lab7）

```cpp
#include <fstream>

ifstream fin("data.txt");          // 開啟檔案（也可傳 string 變數）
if (!fin) {                        // 開檔失敗檢查
    cerr << "Error opening file: " << filename << endl;
    return 1;
}

int a, b;
while (fin >> a >> b) {            // 讀到檔尾或格式錯誤時自動停止
    ...
}
fin.close();                       // 關閉檔案
```

用法與 `cin` 一樣，可以混讀不同型別（Lab5）：

```cpp
// 檔案內容如：3 + 4 = 7
int a, b, c;
char operation, equalSign;
while (fin >> a >> operation >> b >> equalSign >> c) { ... }
```

---

## 9. 數學函式 `<cmath>` / `<algorithm>` — Math Functions

| 函式 | 意義 | 範例 | Lab |
|---|---|---|---|
| `pow(x, y)` | xʸ | `pow(math - average, 2)` | Lab2 |
| `exp(x)` | eˣ | `1.0 / (1.0 + exp(-x))` | Lab4 |
| `abs(x)` | 絕對值 | `abs(i - middle)` | Lab4、6 |
| `log10(x)` | 以 10 為底的對數 | `-2.5 * log10(f1 / f2)` | Lab4 |
| `max(a, b)` | 取較大值（`<algorithm>`） | `max(0.0, x)` | Lab4 |

> ⚠️ `max(0.0, x)` 兩個參數型別要相同，所以寫 `0.0` 而不是 `0`。

---

## 10. 條件判斷 — Conditional Statements (Selection)

### 10.1 `if` / `else if` / `else` — if-else Statement（Lab5 起）

```cpp
if (operation == '+') {
    ...
} else if (operation == '-') {
    ...
} else {
    cout << operation << " is an invalid operation." << '\n';
}
```

- 只有一行敘述時可以省略大括號（Lab6）：
  ```cpp
  if (currMatch == 'W')
      numWin++;
  else if (currMatch == 'L')
      numLoss++;
  ```
- 可以巢狀（Lab5：`/` 運算內再判斷 `b != 0`，避免除以零）。

### 10.2 `switch` — switch Statement（Lab5）

```cpp
switch (mode)
{
case 1:
    cout << "Chen Yu-Lun" << endl;
    break;          // 跳出 switch，沒有 break 會繼續往下執行
case 2:
    ...
    break;
default:            // 其他所有情況
    cout << "Invaild Input" << endl;
    break;
}
```

> `switch` 只能用於整數或字元，不能用於 `string`（所以 Lab5 的 `"on"/"off"` 用 `if`）。

---

## 11. 迴圈 — Loops (Repetition Statements)

### 11.1 `for` 迴圈 — for Loop（Lab6 起）

```cpp
for (初始化; 條件; 更新) { ... }

for (int i = 0; i < N; i++) {      // 執行 N 次
    cin >> currMatch;
}
```

倒數迴圈（Lab8）：

```cpp
for (int read = 9; read >= 0; --read) { ... }
```

### 11.2 巢狀迴圈 — Nested Loops（Lab6、Lab8）

```cpp
for (int i = 0; i < n; i++) {          // 列
    for (int j = 0; j < n; j++) {      // 行
        cout << abs(i - middle) + abs(j - middle);
        if (j != n - 1)
            cout << " ";               // 最後一個不印空白
    }
    cout << endl;
}
```

### 11.3 `while` 迴圈 — while Loop（Lab3、5、7）

條件成立就一直執行；常用於「讀到檔尾為止」：

```cpp
while (fin >> n >> k) {
    cout << comb(n, k) << endl;
}
```

### 11.4 `break` — break Statement（Lab5、Lab7）

立即跳出最內層的迴圈或 `switch`：

```cpp
for (int round = 0; round < 4; round++) {
    ...
    if (in == "fold")
        break;
}
```

### 11.5 常見迴圈技巧 — Common Loop Patterns (Counter, Accumulator, Two Pointers)

| 技巧 | 範例 | Lab |
|---|---|---|
| 計數器 | `numWin++` | Lab6 |
| 累加器 | `innerProduct += a[i] * b[i]` | Lab8 |
| 雙指標 | `read` 掃描、`write` 寫入位置 | Lab8 |

---

## 12. 函式 — Functions

（Lab7、Lab8）

### 12.1 定義 — Function Definition

```cpp
returnType functionName(parameterList) {   // function header
    ...                                     // function body
    return value;
}
```

| Example (Function Header) | Return Type | Parameters | Lab |
|---|---|---|---|
| `int pot_num(string in, int pot_now)` | `int` | `string`, `int` | Lab7 |
| `int card_num()` | `int` | none | Lab7 |
| `string card_flower()` | `string` | none | Lab7 |
| `void deal_cards(int n)` | none (`void`) | `int` | Lab7 |
| `bool isFull(const char line[10])` | `bool` | one-dimensional array | Lab8 |
| `void PrintPlayfield(const char playfield[10][10])` | none (`void`) | two-dimensional array | Lab8 |

### 12.2 呼叫 — Function Call

```cpp
pot = pot_num(in, pot);   // 用回傳值更新變數
deal_cards(2);            // void 函式直接呼叫
```

### 12.3 函式原型（宣告）— Function Prototype (Function Declaration)（Lab8）

函式定義寫在 `main` 後面時，要先在前面宣告；原型的參數名稱可省略：

```cpp
void CreateInitialPlayfield(char[10][10]);
bool isFull(const char[10]);
void PrintPlayfield(const char[10][10]);

int main() { ... }

// 定義放在 main 之後
bool isFull(const char line[10]) { ... }
```

### 12.4 傳值與 `return` 提早結束 — Pass by Value and Early Return

- 一般參數是**傳值**：函式內改參數不影響呼叫端（Lab7 用回傳值 `pot_new` 帶回結果）。
- `return` 可在中途直接結束函式（Lab8）：
  ```cpp
  for (int i = 0; i < 10; ++i) {
      if (line[i] == '.')
          return false;   // 找到空格就馬上回傳
  }
  return true;
  ```

### 12.5 函式互相呼叫 — Nested Function Calls

Lab7：`main` → `dealer` → `deal_cards` → `card_flower` / `card_num`，把工作拆成小函式。

---

## 13. 遞迴 — Recursion

（Lab7 Ex2）函式呼叫自己，一定要有**終止條件**：

```cpp
int comb(int n, int k)
{
    if (k == 0 || k == n)     // 終止條件（base case）
        return 1;
    return comb(n - 1, k - 1) + comb(n - 1, k);   // 巴斯卡恆等式
}
```

---

## 14. 亂數 `<cstdlib>` — Random Number Generation

（Lab7）

| 語法 | 說明 |
|---|---|
| `srand(seed)` | 設定亂數種子；相同種子產生相同序列（`srand(0)`） |
| `rand()` | 回傳 0 ～ `RAND_MAX` 的整數 |
| `rand() % N` | 0 ～ N-1 |
| `rand() % N + 1` | 1 ～ N |

```cpp
return rand() % 13 + 1;                  // 1 ~ 13 的牌面
return flowers[rand() % 4];              // 隨機選陣列中一個元素
```

---

## 15. 陣列 — Arrays

### 15.1 一維陣列 — One-Dimensional Arrays（Lab7、Lab8）

```cpp
const int MAX_SIZE = 20;
int a[MAX_SIZE], b[MAX_SIZE];            // 宣告（大小必須是常數）

string flowers[4] = {"spade", "heart", "diamond", "club"};  // 宣告並初始化

for (int i = 0; i < m; i++)
    cin >> a[i];                         // 索引從 0 到 大小-1
```

> ⚠️ 索引從 **0** 開始；超出範圍不會報錯，但結果未定義。

### 15.2 二維陣列 — Two-Dimensional Arrays（Lab8）

```cpp
char playfield[10][10];                  // 10 列 × 10 行

cin >> playfield[i][j];                  // [列][行]
playfield[write][k] = playfield[read][k];
playfield[r][k] = '.';
```

`playfield[read]` 代表第 `read` 列，本身是一個一維陣列，可直接傳給 `isFull(const char[10])`。

### 15.3 陣列當函式參數 — Arrays as Function Parameters（Lab8）

```cpp
void CreateInitialPlayfield(char playfield[10][10]);   // 函式內修改會影響原陣列
bool isFull(const char line[10]);                      // const：保證不修改
void PrintPlayfield(const char playfield[10][10]);

CreateInitialPlayfield(playfield);   // 呼叫時只寫陣列名稱
```

- 陣列傳入函式**不會複製**，函式改的就是原本的陣列（與 int 等傳值不同）。
- 二維陣列參數的**第二維大小必須寫出來**。
- 加 `const` 表示唯讀，誤改會編譯錯誤。

### 15.4 取得陣列長度 — Getting the Array Length（補充）

C++ 的內建陣列**沒有** `.length()` 或 `.size()` 成員函式，常見做法如下：

**方法 1：`sizeof` 計算（在宣告陣列的同一個作用域內）**

```cpp
int a[20];
int len = sizeof(a) / sizeof(a[0]);      // 整個陣列的位元組數 ÷ 一個元素的位元組數 = 20

string flowers[4] = {"spade", "heart", "diamond", "club"};
int n = sizeof(flowers) / sizeof(flowers[0]);   // 4

char playfield[10][10];
int rows = sizeof(playfield) / sizeof(playfield[0]);        // 列數 10
int cols = sizeof(playfield[0]) / sizeof(playfield[0][0]);  // 行數 10
```

**方法 2：`std::size()`（C++17，需 `#include <iterator>`，多數標頭檔已間接引入）**

```cpp
int a[20];
cout << size(a) << endl;                 // 20
```

**方法 3：用常數記住大小（Lab8 的寫法）**

```cpp
const int MAX_SIZE = 20;
int a[MAX_SIZE];
for (int i = 0; i < MAX_SIZE; i++) { ... }
```

**⚠️ 陣列傳進函式後就量不到長度了**

陣列當參數時會退化（decay）成指標，`sizeof` 量到的是指標大小（通常 8），不是陣列長度；`std::size()` 則會直接編譯錯誤：

```cpp
void f(int arr[]) {
    sizeof(arr) / sizeof(arr[0]);        // ❌ 錯誤結果（8 / 4 = 2），不是真正長度
}
```

所以要**另外傳入長度**當參數：

```cpp
int innerProduct(const int a[], const int b[], int m) {   // m = 實際使用的元素個數
    int sum = 0;
    for (int i = 0; i < m; i++)
        sum += a[i] * b[i];
    return sum;
}
```

> 注意：「陣列容量」（`MAX_SIZE`）和「實際存了幾個元素」（例如讀進來的 `m`）是兩回事，`sizeof` 只能算出容量。

---

## 16. Lab 對照總表 — Lab Summary Table

| Lab | 題目 | 新出現的主要語法 |
|---|---|---|
| Lab1 | 印姓名、星號三角形 | `#include`、`main`、`cout`、`endl`、`return 0` |
| Lab2 | 2×2 反矩陣、平均與變異數 | `int`/`double`、算術運算、`static_cast<double>`、`pow` |
| Lab3 | 矩形面積周長、成績單 | `ifstream` 讀檔、`while (fin >> ...)`、`cerr`、`string`、`getline`、`cin.ignore`、`setw`/`left`/`right`/`fixed`/`setprecision` |
| Lab4 | 激活函數、星等差 | `cin`、`exp`、`abs`、`log10`、`max` |
| Lab5 | 驗算算式、模式切換 | `if`/`else if`/`else`、`switch`/`case`/`break`/`default`、`?:`、`char` 比較、字串比較 |
| Lab6 | 曼哈頓距離、勝率 | `for`、巢狀迴圈、`++`、計數器 |
| Lab7 | 撲克下注、組合數 | 自訂函式、`void`、參數與回傳值、遞迴、`rand`/`srand`、`break` 跳出迴圈 |
| Lab8 | 內積、俄羅斯方塊消行 | `const` 常數、一維/二維陣列、陣列初始化、陣列當參數、`const` 參數、函式原型、`bool`、`+=`、`--` |
