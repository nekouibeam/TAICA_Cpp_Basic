# Introduction to Programming (C++) (基礎程式設計) 課程重點整理

> TAICA 臺灣大專院校人工智慧學程聯盟｜陽明交通大學電機系 温宏斌
> 整理範圍：W00 Course Syllabus (課程大綱) ～ W14 Dynamic Arrays & User-Defined Types (動態陣列與使用者自訂型別)
> 格式說明：專有名詞一律寫成「English (中文)」

---

## 目錄

- [W00 Course Information (課程資訊)](#w00-course-information-課程資訊)
- [W01 Getting Started with C++ (C++ 入門)](#w01-getting-started-with-c-c-入門)
- [W02 Literals & Variables (字面值與變數)](#w02-literals--variables-字面值與變數)
- [W03 I/O Streams (輸入輸出串流)](#w03-io-streams-輸入輸出串流)
- [W04 Mathematical Operations (數學運算)](#w04-mathematical-operations-數學運算)
- [W05 Conditional Statements (條件敘述)](#w05-conditional-statements-條件敘述)
- [W06 Repetition Statements (重複敘述)](#w06-repetition-statements-重複敘述)
- [W07 Functions (函式)](#w07-functions-函式)
- [W08 Arrays (陣列)](#w08-arrays-陣列)
- [W10 cStrings & Class string (C 風格字串與 string 類別)](#w10-cstrings--class-string-c-風格字串與-string-類別)
- [W11 File I/O (檔案輸入輸出)](#w11-file-io-檔案輸入輸出)
- [W12 Data Manipulation (資料處理)](#w12-data-manipulation-資料處理)
- [W13 Pointers (指標)](#w13-pointers-指標)
- [W14 Dynamic Arrays & User-Defined Types (動態陣列與使用者自訂型別)](#w14-dynamic-arrays--user-defined-types-動態陣列與使用者自訂型別)
- [Appendix: Header Files (附錄：常用標頭檔速查)](#appendix-header-files-附錄常用標頭檔速查)

---

## W00 Course Information (課程資訊)

- **定位**：AI 學分學程先修課程，適合非電資背景學生入門。
- **上課方式**：預錄影片，週一 09:00–12:00 教室播放（2 小時）＋上機演練（1 小時）；週三 13:30–15:10 助教答疑。
- **教材**：NTU Cool 搜尋「TAICA_基礎程式設計(C++)」
- **參考書**：Randal Albert《C++: An Active Learning Approach》、Walter Savitch《Problem Solving with C++》

| 評分項目 | 比例 | 說明 |
|---|---|---|
| Quiz (隨堂測驗) | 10% | 共 12 次，取最佳 8 次 |
| Weekly Practice (每週練習) | 40% | 共 13 次 |
| Programming Project (程式專題) | 10% | 共 2 次 |
| Midterm Exam (期中考) | 20% | Machine Test (上機測驗)（2026-11-02 09:00–12:00） |
| Final Exam (期末考) | 20% | Machine Test (上機測驗)（2026-12-21 09:00–12:00） |

**後續進度**：cStrings & Class String (字元陣列字串與 string 類別) → File I/O (檔案輸入輸出) → Data Manipulation (資料處理) → Pointers (指標) → Dynamic Arrays (動態陣列) & User-defined Types (自訂型別)。
**提醒**：每週上機演練需攜帶筆電。

---

## W01 Getting Started with C++ (C++ 入門)

### Why Programming / What is C++ (為什麼要寫程式 / 什麼是 C++)
- 把人的邏輯轉成電腦語言，用於 Cross-disciplinary (跨領域)、Automation (自動化) 與 Data Processing (資料處理)。
- C++ 是 **High-level Language (高階語言)**、**Compiled Language (編譯式語言)**（Source Code (原始碼) → Compiler (編譯器) → Machine Code (機器碼)），執行效率高。

### Syntax Rules (語法基本規則)
- **Case-sensitive (大小寫有別)**：`Total` ≠ `total`
- 每個 Statement (敘述) 以 **Semicolon (分號) `;`** 結尾
- Whitespace (空白) 與 Indentation (縮排) 不影響執行，但影響 Readability (可讀性)

### Comments (註解)
```cpp
// Single-line comment (單行註解)
/* Multi-line
   comment (多行註解) */
```

### Program Structure (程式基本架構)
```cpp
#include <iostream>      // include library (引入函式庫)，像工具箱
using namespace std;     // 使用 std namespace (命名空間)，避免 name conflict (名稱衝突)

int main() {             // 程式從 main function (主函式) 開始
    cout << "Hello World!" << endl;   // cout 輸出、endl 換行
    return 0;            // normal termination (正常結束)
}
```
- `{}` Braces (大括號) 包住 Code Block (程式區塊)。
- 不寫 `using namespace std;` 時，可用 `std::cout`、`std::endl` 明確指定來源，兩者皆可。

### Common Mistakes (常見錯誤)
忘記 Namespace (命名空間)、Keyword (關鍵字) 拼錯、Brackets/Braces (括號) 未成對、漏掉 Semicolon (分號)。

---

## W02 Literals & Variables (字面值與變數)

### Literals (字面值)
直接寫在程式中的固定值，例如 `5`、`3.14`、`'A'`、`"Hello"`；代表 Immutable (不可變) 的值，在 Compile Time (編譯期) 決定。

| 類型 | 範例 | 重點 |
|---|---|---|
| Integer (整數) | `123` Decimal (十進位)、`0173` Octal (八進位)、`0x7B` Hexadecimal (十六進位)、`0b1111011` Binary (二進位) | Prefix (前綴) 決定進位 |
| Floating-point (浮點數) | `3.14`、`2.5e3`(=2500)、`1.6e-19`、`9.99f` | Scientific Notation (科學記號)；預設為 `double`，加 `f` Suffix (後綴) 為 `float` |
| Character (字元) | `'A'`、`'\n'` | Single Quote (單引號)，僅一個字元 |
| String (字串) | `"Hello"` | Double Quote (雙引號)，需 `#include <string>` |
| Boolean (布林) | `true`、`false` | `0` 為 false，Non-zero (非 0) 為 true |

### Variable vs. Constant (變數 vs. 常數)
```cpp
int age = 20;              // Variable (變數)：值可改變
age = age + 1;             // OK
const double PI = 3.14159; // Constant (常數)：宣告後不可改
// PI = PI + 1;            // Error (錯誤)！
int xx = 10, yy = 20;      // 同 Data Type (資料型別) 可一行宣告多個
```
- 使用前**必須 Declaration (宣告)**（Data Type (型別)＋Name (名稱)），並建議**同時 Initialization (初始化)**。
- Uninitialized Variable (未初始化變數) 的值不確定，使用很危險。

### Naming Rules & Style (命名規則與風格)
- **Naming Rules (必須)**：Case-sensitive (大小寫有別)、不可用 Reserved Keyword (保留字)（如 `if`）、不可 Digit (數字) 開頭（如 `1score`）
- **Naming Style (建議)**：Meaningful Name (有意義的名稱)（`score` 優於 `s`）、Camel Case (駝峰式命名)（`finalScore`）、Constant (常數) 全大寫（`MAX_SCORE`）

### Data Types (基本資料型別)
`int`（4 bytes Integer (整數)）、`float`、`double`、`char`、`bool`、`string`
每種型別的 **Memory Size (記憶體大小)、Values (可存的值)、Operations (可用的運算)** 都不同。可用 `sizeof(int)`、`sizeof(x)` 查詢大小。

### Integer Division & Type Conversion (整數除法與型別轉換)
```cpp
int xx = 5, yy = 2;
cout << xx / yy;          // 2   → 兩個整數相除為 integer division (整數除法)
float zz = 5;
cout << zz / yy;          // 2.5 → highest-order operand (最高階的運算元) 決定 precision (精度)

int dd = 3.8;             // Type Coercion (隱式轉換)：dd = 3
cout << (float)xx / yy;               // Type Casting (顯式轉換)：2.5
cout << static_cast<float>(xx) / yy;  // C++ 風格的 casting
```
- **Type Coercion (隱式轉換)**：自動轉型；**Type Casting (顯式轉換)**：手動轉型。

### Escape Sequence (跳脫字元)
以 Backslash (反斜線) `\` 開頭：

| 符號 | 意義 | 符號 | 意義 |
|---|---|---|---|
| `\n` | New Line (換行)（同 endl） | `\r` | Carriage Return (歸位) |
| `\t` | Horizontal Tab (水平定位) | `\a` | Alert (警示聲) |
| `\\` | Backslash (反斜線) | `\'` | Single Quote (單引號) |
| `\"` | Double Quote (雙引號) | `\0` | Null Character (空字元) |

### `const` vs. `#define`
```cpp
const int MAX_SCORE = 100;  // 有 data type (型別)，較安全
#define PI 3.14159          // preprocessor (前置處理器) 在編譯前做文字替換，沒有型別
```

### Common Mistakes (常見錯誤)
漏 Semicolon (分號)、No Declaration (未宣告) 就使用、Datatype Mismatch (型別不符)（`int PI = 3.14;`）、No Initialization (未初始化)。

---

## W03 I/O Streams (輸入輸出串流)

### Stream (串流) 概念
資料以 Sequence of Bytes (位元組序列) 傳輸：**Input Stream (輸入串流)** 流入程式、**Output Stream (輸出串流)** 流出程式。`<iostream>` 提供 `cin`（Keyboard (鍵盤)）與 `cout`（Screen (螢幕)）。

### cout 與 cin
```cpp
int math = 90, phys = 76;
cout << "Math: " << math << " vs Phys: " << phys << endl; // Cascading (串接輸出)

string name; int age; double gpa;
cout << "Enter name, age, gpa: ";   // 每個 cin 前都應有 prompt (提示)，且不換行
cin >> name >> age >> gpa;          // 以 whitespace (空白) 或 Enter 分隔，自動依型別轉換
```
- `<<` Insertion Operator (插入運算子) 往 cout 送；`>>` Extraction Operator (擷取運算子) 指向資料要存放的變數。

### Input Error Handling (輸入錯誤處理)
Datatype Mismatch (型別不符) 時（如對 `int` 輸入 `aaa`），`cin` 進入 **Fail State (失敗狀態)**，變成 Inactive (無作用)，之後的 `cin` 都會被跳過。
```cpp
cin >> age;              // 輸入 aaa → 失敗
cin.clear();             // 1. reset (重設) cin 狀態
cin.ignore(100, '\n');   // 2. 丟棄 input buffer (輸入緩衝區) 中最多 100 字元或直到 '\n'
cin >> score;            // 恢復正常
```

### Read Line & Single Character (讀整行與單一字元)
```cpp
getline(cin, line);   // 讀 whole line (整行)，含空白
cin.get(sel);         // 讀 single character (一個字元)，含空白與 Enter，適合 menu selection (選單)
```
- ⚠️ **Mixing `cin >>` and `getline` (混用)**：`cin >>` 會把 `'\n'` 留在 Input Buffer (輸入緩衝區)，導致 `getline` 讀到空字串 → 中間加 `cin.ignore();`

### Formatted Output (格式化輸出)（`#include <iomanip>`）
```cpp
cout << fixed << setprecision(2) << 3.1415;   // 3.14（fixed (固定小數) 2 位，precision (精度)）
cout << setw(5) << "1234";                    // " 1234"（width (寬度) 5，預設 right (靠右)）
cout << setw(6) << left << "Good";            // "Good  "（left (靠左)）
```

### File I/O (檔案讀寫)（`#include <fstream>`）
```cpp
ofstream fout("wrtFile.txt");   // ofstream (輸出檔案串流)；或 fout.open("wrtFile.txt");
fout << "Hello! " << name;      // 用法同 cout
fout.close();                   // disconnect (關閉) 檔案

ifstream fin("readFile.txt");   // ifstream (輸入檔案串流)
if (!fin.is_open()) { cout << "Fails to open file"; }  // File Open Check (檢查是否開檔成功)
fin >> age >> name;             // 用法同 cin
fin.close();
```
- 開檔失敗原因：Filename Error (檔名錯誤)、Permission Issue (權限問題)、Disk Full (磁碟已滿) 等。

### Quick Try (練習)
- 輸入 Name (姓名) 與 Age (年齡)，輸出「Mary is 20 years old」
- BMI 計算：輸入 Height (身高, cm)、Weight (體重, kg)，Round Off (四捨五入) 至小數第 2 位（`BMI = kg / (m*m)`）

---

## W04 Mathematical Operations (數學運算)

### Arithmetic Operators (算術運算子)
`+` Add (加)、`-` Subtract (減)、`*` Multiply (乘)、`/` Divide (除)、`%` Modulo (取餘數)
- Integer Division (整數除法) → 捨去小數：`10 / 20` 為 `0`，`10 / float(20)` 為 `0.5`
- `%` **只能用於 Integer (整數)**（`17 % 5` 為 2；`17 % 0.3` Compile Error (編譯錯誤)），常用來判斷 Even (偶數) / Odd (奇數)。

### Precedence (運算優先順序)
先乘除後加減，用 `()` Parentheses (括號) 強制優先：`2 + 3 * 4` = 14；`(2 + 3) * 4` = 20

### Compound Assignment & Increment/Decrement (複合指定與遞增遞減)
```cpp
int score = 10;
score += 5;   // compound assignment (複合指定)：score = score + 5 → 15
score *= 2;   // 30   （另有 -=、/=、%=）

int aa = 5;
cout << aa++; // 5  postfix (後置)：先使用再 +1（aa 變 6）
cout << ++aa; // 7  prefix (前置)：先 +1 再使用
```
- `++` Increment (遞增)；`--` Decrement (遞減)。

### Math Library `<cmath>` (數學函式庫)
| Function (函式) | 功能 | 備註 |
|---|---|---|
| `pow(x, y)` | Power (次方)：x 的 y 次方 | x 為 Base (底數)、y 為 Exponent (指數)；回傳 `double` |
| `sqrt(x)` | Square Root (平方根) | 負數得 `nan` Not a Number (非數值) |
| `log(x)` / `log10(x)` | Natural Logarithm (自然對數) / Common Logarithm (常用對數) | 0 得 `-inf`，負數得 `nan` |
| `abs(x)` / `fabs(x)` | Absolute Value (絕對值) | 整數用 `abs`，Floating-point (浮點數) 用 `fabs` |
| `sin` / `cos` / `tan` | Trigonometric Functions (三角函數) | 輸入為 **Radians (弧度)**：`rad = deg * PI / 180`，deg 為 Degrees (角度) |
| `floor` / `ceil` / `round` | Round Down (無條件捨去) / Round Up (無條件進位) / Round (四捨五入) | 1.6 → 1 / 2 / 2 |
| `M_PI` | Pi Constant (圓周率常數) | `const double PI = M_PI;` |

### Random Numbers (亂數)（`<cstdlib>`、`<ctime>`）
```cpp
srand(time(0));          // 只設定一次 seed (種子)，讓每次執行結果不同
int x = rand() % 10;     // 0–9；rand() 範圍為 0 ~ RAND_MAX（至少 32767）
```
- `time(0)` 取得目前時間（秒）。

### Minimum & Maximum (最大最小值)（`<algorithm>`）
`max(a, b)`、`min(x, y)`：兩 Argument (參數) 需為相同型別（int、double、char 皆可）。

### Common Errors (常見錯誤)
- **Integer Overflow (整數溢位)**：`<climits>` 的 `INT_MAX` = 2147483647，`INT_MAX + 1` 變成 -2147483648 → 改用 64-bit 的 `long` / `long long`。
- **Division by Zero (除以零)**：可能使程式 Crash (當機)，除法前先檢查 Denominator (分母)
  ```cpp
  if (b == 0) cerr << "Divide by zero";
  else cout << a / b;
  ```

### Quick Try (練習)
- Interest (利息) = Principal (本金) × Rate (利率, 4.5%) × Time (時間)
- Wheel Circumference (輪子周長) `2 * PI * r`，r 為 Radius (半徑)，用 `ceil()` 無條件進位

---

## W05 Conditional Statements (條件敘述)

### if / else / else if
```cpp
if (score >= 90)      cout << "A";
else if (score >= 80) cout << "B";   // 由上往下檢查，只執行第一個成立的 block (區塊)
else                  cout << "C";   // default case (預設)：都不成立時執行
```
- `if...else` 形成 Two-way Branch (雙向分支)；`else if` 處理 Mutually Exclusive (互斥) 的多個條件。
- Condition (條件) 會被評估為 Boolean Value (布林值)。
- 建議**永遠加上 Curly Braces (大括號) `{}`**，即使只有一行。

### Comparison & Logical Operators (比較與邏輯運算子)
- **Comparison Operators (比較運算子)**：`==` Equal to (等於)、`!=` Not Equal to (不等於)、`>`、`<`、`>=`、`<=`（兩邊型別需 Compatible (相容)）
- **Logical Operators (邏輯運算子)**：`&&` AND (且)、`||` OR (或)、`!` NOT (非)
- Operator Precedence (優先順序)：**先比較、再邏輯**；且 `&&` 優先於 `||`

### Nested if (巢狀 if)
```cpp
if (isReg) {                                  // level 1
    if (age >= 18) { cout << "Can vote"; }    // level 2
    else           { cout << "Can't vote"; }
}
```

### Ternary Operator (三元運算子) `?:`
```cpp
int x = (a > b) ? a : b;   // (condition 條件) ? (true value 成立值) : (false value 不成立值)
```

### switch Statement (switch 敘述)
```cpp
switch (menu) {            // 只能用 integer type (整數型別)（int、char）
    case 1: cout << "Select 1\n"; break;
    case 2: cout << "Select 2\n"; break;
    default: cout << "Error\n";      // 強烈建議加上 default case (預設情況)
}
```
- 少了 `break` 會 **Fall-through (穿透)** 到下一個 case；也可故意利用來 Group Cases (合併 case)：
  ```cpp
  case 'Y':
  case 'y': cout << "Select Yes\n"; break;
  ```
- **switch vs. if**：單一變數的 Multi-way Branch (多路分支) 用 `switch`；Range (範圍)、Complex Condition (複雜條件) 或非整數比較用 `if...else`。

### Flowchart (流程圖)
用 Shapes (圖形) 與 Arrows (箭頭) 描述 Execution Path (執行路徑)；Selection (選擇結構) 即帶有條件分支的流程圖。複雜邏輯可先畫流程圖再寫程式。

### Common Errors (常見錯誤)
| 錯誤 | 說明 |
|---|---|
| Missing Braces (漏加大括號) | 新增第二行敘述時不在 if 內 |
| `=` 不是 `==` | `if (a = b)` 是 Assignment (指定)，不是 Comparison (比較)，結果取決於 b 是否為 0 |
| Misusing Logical Operators (誤用邏輯運算子) `if (10 < x < 20)` | 應寫 `if (x > 10 && x < 20)`，不是 `||` |
| Precedence Error (優先順序錯誤) | `x==5 \|\| y==10 && z==15` 中 `&&` 先算 |
| Dangling else (懸置 else) | `else` 會配對**最近的** if → 用大括號釐清 |
| Boundary Condition (邊界條件) | 測試 `score = 60` 這類邊界值，確保變數有正確 Initial Value (初值) |

- Debug (除錯) 技巧：在條件前用 `cout` 印出變數值。

### Quick Try (練習)
判斷 Odd or Even (奇偶)、Mapping Day of Week (數字對應星期)（switch + default）、Restaurant Menu (餐廳菜單價格)。

---

## W06 Repetition Statements (重複敘述)

### Loops (迴圈) 的目的
重複執行 Code Block (程式區塊)，減少 Code Duplication (重複程式碼)。

### Three Loop Types (三種迴圈)
```cpp
// while loop：先檢查 condition (條件)，適合 iteration count (次數) 未知
int count = 1;
while (count <= 5) { cout << count; count++; }

// do...while loop：至少執行一次，適合 input validation (輸入驗證)、menu-driven (選單式) 程式
int num;
do { cout << "Enter positive integer: "; cin >> num; } while (num <= 0);

// for loop：initialization (初始化); condition (條件); update (更新) → 適合次數已知
for (int i = 0; i < 5; i++) { cout << "Round " << i << endl; }
```
- `while` 需 Explicit (明確地) 更新 Control Variable (控制變數)，否則有 Infinite Loop (無窮迴圈) 風險。
- `for` 中宣告的 `i` 為 Local Variable (區域變數)，Scope (範圍) 只在迴圈內。

### Range-based for Loop (範圍式 for 迴圈)（C++11）
```cpp
int arr[] = {1, 2, 3, 4};
for (int x : arr) cout << x << " ";   // 自動走訪 container (容器)，預設 read-only (唯讀)
```

### break & continue
```cpp
for (int i = 1; i <= 10; i++) {
    if (i == 5) break;       // break：立即跳出 innermost loop (最內層迴圈) → 輸出 1 2 3 4
    cout << i << " ";
}
for (int i = 1; i <= 10; i++) {
    if (i % 2 == 0) continue; // continue：跳過本次 iteration (迭代) 剩餘程式 → 只印奇數
    cout << i << " ";
}
```

### Infinite Loop (無窮迴圈)
Condition (條件) 永遠為真；需搭配 `break` 或 Condition Change (條件改變) 才能結束（如遊戲主迴圈）。
```cpp
while (true) { char c; cin >> c; if (c == 'q') break; }
```

### Nested Loops (巢狀迴圈)
Outer Loop (外層迴圈) 控制 Row (列)、Inner Loop (內層迴圈) 控制 Column (欄)，內層每輪都會跑完；各層使用不同 Control Variable (控制變數)。
```cpp
for (int row = 1; row <= 3; row++) {
    for (int col = 1; col <= 4; col++) cout << "* ";
    cout << endl;
}
```

### Sentinel Value (哨兵值)
以 Special Value (特殊值)（如 -1）標記輸入結束：
```cpp
cin >> x;
while (x != -1) { cout << "Entered: " << x << endl; cin >> x; }  // -1 is sentinel
```

### Conditional Filtering (迴圈內條件過濾)
迴圈搭配 `if` + `continue` 跳過不需要的 Iteration (迭代)，例：只印 5 的倍數。

### Debugging & Performance (除錯與效能)
- 確認 Control Variable (控制變數) 有更新（忘記 `i++` → Infinite Loop (無窮迴圈)）、檢查 Boundary Condition (邊界條件)。
- 可 Precompute (預先計算) 的值放到迴圈外；複雜邏輯加 Comments (註解)。
- Accumulator (累加器) 要先設為 0。

### Quick Try / In-Class Exercises (練習)
Sum Calculation (1 加到 n 的總和)、Star Triangle Pattern (星號三角形)、Password Retry (密碼重試, do-while)、Character Counting (計算字元出現次數)、Number Guessing Game (猜數字遊戲)、Multiplication Table (九九乘法表)、**FizzBuzz**、Number Pyramid (數字金字塔)（`1 / 121 / 12321 ...`）。

---

## W07 Functions (函式)

### Basic Concepts (基本概念)
Named (具名)、Reusable (可重複使用) 的 Code Block (程式區塊)；把大程式拆成小 Module (模組)，像 **Black Box (黑盒子)**：Input (輸入) → Processing (處理) → Output (輸出)。

### Declaration, Definition & Call (宣告、定義、呼叫)
```cpp
int add(int, int);           // Function Declaration (函式宣告) / Prototype (原型)：告訴 compiler (編譯器) 名稱、return type (回傳型別)、parameters (參數)

int main() {
    cout << add(2, 3);       // Function Call / Invocation (函式呼叫)：跳到函式執行，完成後回到呼叫點
    return 0;
}

int add(int a, int b) {      // Function Definition (函式定義)：實作內容，即 function body (函式本體)
    return a + b;
}
```
- **Parameter (參數)**：定義中的變數；**Argument (引數)**：呼叫時傳入的實際值。兩者 Number (數量) 與 Data Type (型別) 需一致。

### Pass by Value vs. Pass by Reference (傳值 vs. 傳參考)
```cpp
void incv(int x)  { x = x + 1; }   // Pass by Value (傳值)：複製一份，原變數不變
void incr(int &x) { x = x + 1; }   // Pass by Reference (傳參考)：加 &，會改到原變數

int a = 5;
incv(a);   // a 仍是 5
incr(a);   // a 變 6
```
- Pass by Value (傳值) 是 Default (預設)，適合小型、簡單資料；Pass by Reference (傳參考) 適合需修改原值或 Large Data Structure (大型資料結構)（效率較高）。

### Return Value & void Function (回傳值與 void 函式)
- 函式只回傳 **Single Value (單一值)**，型別需與宣告相符；可直接用在 Expression (運算式) 中。
- **void Function (void 函式)** 無回傳值，用於執行動作，可有或沒有參數。
- **Multiple Returns (多個 return)**：一個函式可以有多個 `return`，執行到 `return` 立即離開。

### Prototypes & Headers (原型與標頭檔)
```cpp
// utils.h   → declarations (宣告)
int add2(int, int);
// utils.cpp → definitions (定義)
#include "utils.h"
int add2(int a, int b) { return a + b; }
// main.cpp  → 使用
#include "utils.h"
```
Interface (介面) 與 Implementation (實作) 分離，提升 Maintainability (可維護性)。

### Scope & Lifetime (範圍與生命週期)
- **Local Variable (區域變數)**：函式內宣告，只在函式內可用；呼叫時建立、離開時銷毀。
- **Global Variable (全域變數)**：函式外宣告，整個檔案可用；同名時 Local Variable (區域變數) 優先。

### Default Arguments (預設引數)
```cpp
void greet(string name = "Guest") { cout << "Hello, " << name; }
greet();       // Hello, Guest
greet("Joe");  // Hello, Joe
```
- 預設值必須放在 **Right-most (最右邊)**：`void func(int a, int b = 1, int c = 3);`

### Function Overloading (函式多載)
Same Name (同名) 函式、不同 Parameters (參數)（Type (型別) 或 Number (個數)），Compiler (編譯器) 依呼叫自動選擇版本：
```cpp
double area(double r)      { return 3.14 * r * r; }  // circle (圓)
int    area(int w, int h)  { return w * h; }         // rectangle (矩形)
```

### inline Function (內嵌函式)
`inline int max2(int a, int b) { return (a > b) ? a : b; }`
請 Compiler (編譯器) Expansion (展開) 以減少 Function Call Overhead (呼叫成本)，適合**短小且常呼叫**的函式。

### Lambda Expressions (Lambda 運算式)（C++11）
Anonymous Function (匿名函式)，在使用處 Inline (就地) 定義。
```cpp
auto square = [](int x) { return x * x; };
int x = 5, y = 3, z = 1;
auto sum2 = [=]() { return x + y; };            // [=] capture by value (以值捕捉) 全部
auto area = [&, y]() { return z = (y * x++); }; // [&] capture by reference (以參考捕捉)，y 以值捕捉
```
**Capture Clause (捕捉子句)**：`[]` 不捕捉、`[=]` 全部傳值、`[&]` 全部傳參考、或指定特定變數。

### Recursion (遞迴)
Self-referential (自我呼叫) 的函式，**一定要有 Base Case (終止條件)** 以免無窮呼叫；採 Divide and Conquer (分而治之)。
```cpp
int fact(int x) { if (x <= 1) return 1; return x * fact(x - 1); }  // factorial (階乘)：fact(5) = 120
int fib(int n)  { if (n <= 1) return 1; return fib(n-1) + fib(n-2); } // Fibonacci (費氏數列)：fib(5) = 8
```
- Fibonacci (費氏數列) 遞迴版會重複計算，Complexity (複雜度) O(2ⁿ)，改用 Iterative (迴圈) 或 Memoization (記憶化) 較好。

### Library Functions & std:: (函式庫函式與命名空間)
Standard Library (標準函式庫) 如 `<cmath>`、`<cstdlib>` 提供 Predefined Functions (預先定義的函式)；用 `std::` 前綴或 `using` 宣告避免 Naming Conflict (名稱衝突)。

### Tracing Function Calls (追蹤函式呼叫)
程式從 `main()` 開始 → 呼叫時跳進函式 → 完成後返回呼叫點（像出門辦事再回來）。

### Design Principles (設計原則)
- **Single Responsibility Principle (單一職責原則)**：每個函式只做好一件事，保持短小。
- 命名清楚並加 Documentation (說明/註解)；把 Decision Making (判斷邏輯) 包成函式（如 `bool prime(int n)`）讓 `main()` 更清爽，即 Encapsulating Logic (封裝邏輯)。

### Quick Try (練習)
- Area of Shape (多載計算面積)：Circle (圓)、Rectangle (矩形)、Triangle (三角形)、Square (正方形)
- Income Tax Calculator (綜所稅計算)，Progressive Tax System (累進稅制)：Tax (稅額) = Income (所得) × Tax Rate (稅率) − Progressive Difference (累進差額)

| Income Range (所得淨額, NTD) | Tax Rate (稅率) | Progressive Difference (累進差額) |
|---|---|---|
| 0 – 590,000 | 5% | 0 |
| 590,001 – 1,330,000 | 12% | 41,300 |
| 1,330,001 – 2,660,000 | 20% | 147,700 |
| 2,660,001 – 4,980,000 | 30% | 413,700 |
| 4,980,001 以上 | 40% | 911,700 |

（例：所得 2,000,000 → 252,300；所得 5,000,000 → 1,088,300）

---

## W08 Arrays (陣列)

### Concept (概念)
- **Fixed-size (固定大小)**、**Same-type (相同型別)** Elements (元素) 的 Collection (集合)，像一排編號的格子或 Spreadsheet (試算表) 的一欄。
- Index (索引) 從 **0** 開始，有效範圍 `0 ~ n-1`；可 Random Access (隨機存取) 快速取值。
- Size (大小) 在 Declaration (宣告) 時決定，**之後不能改變**。

### Declaration & Initialization (宣告與初始化)
```cpp
const int DAYS = 31;
int sales[DAYS];               // Syntax (語法)：type name[SIZE]; size 須為 positive constant (正的常數)
// int n; cin >> n; int arr[n]; // error：不建議／標準 C++ 不允許

int a[4] = {2, 4, 6, 8};       // 用 {} 初始化
int b[4] = {1, 2};             // {1, 2, 0, 0}：未給的補 0
int z[3] = {0};                // 全部為 0
int c[3];                      // local array (區域陣列) 未初始化 → random values (隨機值)
```

### Accessing Elements & Looping (存取與走訪)
```cpp
a[2] = 10;          // write (寫入)
x = a[2];           // read (讀取)，index (索引) 須為整數
for (int i = 0; i < n; ++i) total += a[i];  // 標準 traversal (走訪)：0 到 n-1
```
- ⚠️ **Out-of-bounds Access (越界存取, OOB)**（如 `a[3]` 於大小 3 的陣列）會 Misuse Memory (誤用記憶體) 甚至 System Crash (當機)。
- ⚠️ **Off-by-one Error (差一錯誤)**：`i <= n` 是錯的。
- Partially Filled Array (部分填入的陣列) 要用正確的上限。

### Reading Input into Arrays (讀入資料)
區分 **n（Used Number (實際使用數量)）** 與 **MAX（Capacity (容量)）**，確保 `n <= MAX`：
```cpp
const int MAX = 100;
int a[MAX], n;
cin >> n;
if (n > MAX) { cout << "too many!"; return -1; }   // validate input (驗證輸入)
for (int i = 0; i < n; ++i) cin >> a[i];
```

### Common Algorithms (常見演算法)
```cpp
// Sum & Average (總和與平均)，注意 n = 0
long long sum = 0;
for (int i = 0; i < n; ++i) sum += a[i];
double avg = (n ? double(sum) / n : 0.0);

// Min / Max / Range (最小 / 最大 / 全距)：以第一個元素為初值
int mn = a[0], mx = a[0];
for (int i = 1; i < n; ++i) { mn = (a[i] < mn) ? a[i] : mn; mx = (a[i] > mx) ? a[i] : mx; }
cout << "range = " << (mx - mn);

// Counting (條件計數)
int cnt = 0;
for (int i = 0; i < n; ++i) if (a[i] >= target) ++cnt;

// Linear Search (線性搜尋)：找到回傳 index (索引)，否則 -1 (not found)
int idx = -1;
for (int i = 0; i < n; ++i) if (a[i] == x) { idx = i; break; }

// Insertion Sort (插入排序)：從 a[1] 開始 backward compare (往前比較)，out of order (逆序) 就 swap (交換)
for (int i = 1; i < n; i++)
    for (int j = i; j > 0; j--)
        if (a[j] < a[j-1]) swap(a[j], a[j-1]);
```
- Frequency / Histogram (頻率 / 直方圖)：用一個計數陣列統計各類別次數。
- Insertion Sort (插入排序) 適合小資料或教學，大量資料應用函式庫或更好的演算法。

### Arrays & Functions (陣列與函式)
```cpp
void print(const int a[], int n) { ... }        // 傳入陣列＋logical size (長度)；const 表示 read-only (唯讀)
void copyArray(const int src[], int dst[], int n) {   // src: source (來源)、dst: destination (目的)
    for (int i = 0; i < n; i++) dst[i] = src[i];
}
```
- 陣列傳入函式時會 **Decay to Pointer (退化為指標)**（之後章節介紹），所以要另外傳長度 n。
- 函式**不能直接回傳陣列** → 由 Caller (呼叫者) 提供 Output Buffer (輸出陣列)（或日後改用 `std::vector`）。
- **Copying (複製)**：陣列不能直接用 `=`，要用迴圈逐一指定；**Resetting (重設)**：用迴圈寫入 0。

### 2D Arrays (二維陣列)
```cpp
int T1[2][3]  = {{1,2,3}, {4,5,6}};     // 2 rows (列) 3 columns (欄)
int T2[][3]   = {{1,2}, {3,4}, {5,6}};  // row 數可省略由 compiler (編譯器) deduce (推算)，column 數必須寫
int T3[2][3]  = {{1}, {4,5}};           // unspecified elements (未給的元素) 補 0

for (int r = 0; r < 2; ++r) {           // outer loop (外層) 走 rows
    for (int c = 0; c < 3; ++c)         // inner loop (內層) 走 columns
        cout << T1[r][c] << " ";
    cout << "\n";
}
```
- 適合 Table (表格)、Matrix (矩陣)、Schedule (時刻表)，例如 `sales[月份][產品]`。
- **Row Sum (列總和)**：固定列、加總各欄；**Column Sum (欄總和)**：固定欄、加總各列。

### Performance & Debugging (效能與除錯)
- 陣列在記憶體中 **Contiguous Memory (連續存放)**，循序掃描快、Cache Behavior (快取表現) 好。
- Debug (除錯) 時印出「Index (索引) : Value (值)」，先用小陣列測試，留意 Uninitialized Values (未初始化的值)。

### Quick Try (練習)
- Temperature Analyzer (溫度分析)：存 5 天溫度，算 Average (平均)、列出 Above Average (高於平均) 的日子、找出 Hottest Day (最熱的一天)
- Tic-Tac-Toe Board (井字遊戲)：讀入 9 個字元存入 3×3 2D Array (二維陣列)，畫出棋盤並判斷 Winner (勝負)

---

## W10 cStrings & Class string (C 風格字串與 string 類別)

### Basic Concepts (基本概念)
- **cString / C-style String (C 風格字串)**：存在 `char[]`，位於 Contiguous Memory (連續記憶體)，以 **Null Terminator (空字元結尾) `'\0'`** 標記結束。常見於 Legacy API (舊有介面) 與 Low-level Library (低階函式庫)。
- **Class string (string 類別)**：C++ Standard Library (標準函式庫) `<string>` 提供的 Object-oriented (物件導向) 字串，有 Automatic Memory Management (自動記憶體管理)。
  - Safer (較安全)：避免 Buffer Overflow (緩衝區溢位)
  - Easier (較簡單)：可用直覺的 Operator (運算子) `=`、`+`、`==`
  - Flexible (較彈性)：Dynamic Resizing (動態調整大小)

### Declaration (宣告)
```cpp
// cStrings (C 風格字串)
char s1[6] = "Hello";   // 'H','e','l','l','o','\0'，size (大小) 要多留 1 格給 '\0'
char s2[6];             // uninitialized (未初始化)，逐格指定時要自己補 '\0'
s2[0] = 'H'; s2[1] = 'i'; s2[2] = '!'; s2[3] = '\0';

// Class string (string 類別)：不需指定 size (大小)
string t1 = "Hello";    // literal (字面值)
string t2("Hello");     // constructor (建構子)
string t3(5, 'A');      // "AAAAA"
string t4 = t1;         // copy (複製)
string t5;              // empty string (空字串)
```

### Null Terminator (空字元結尾) `'\0'`
- cStrings：需 Manually Maintained (手動維護)；`cout`、`strlen` 都靠 `'\0'` 判斷結尾。
- Class string：Automatically Handled (自動處理)；`length()`、`size()` 不計入 `'\0'`。
```cpp
char word[5] = "Hi!";
cout << strlen(word);     // 3（不是 array size (陣列大小) 5）
string text = "Test";
cout << text.length();    // 4
```

### Input & Output (輸入與輸出)
```cpp
char word[20];
cin >> word;              // 太長會 overflow (溢位)；讀到 whitespace (空白) 停止
cin.getline(word, 20);    // 整行，最多 19 字元 + '\0'

string text, line;        // Dynamic Allocation (動態配置)，不需預設大小
cin >> text;
getline(cin, line);       // full line (整行)

char msg[] = "cStrings Demo";
for (int i = 0; msg[i] != '\0'; ++i) cout << msg[i];   // loop until '\0' (走訪到空字元)

string mesg = "I am happy!";
for (char c : mesg) cout << c;                         // range-based for (範圍式 for)
```
- 需要 Per-character Processing (逐字元處理)，例如轉換或計數時才用迴圈，否則直接 `cout << s;`。

### Operations Comparison (常用操作對照)
| Operation (操作) | cStrings (`<cstring>`) | Class string (`<string>`) |
|---|---|---|
| Get Length (取長度) | `strlen(s)` | `s.length()` / `s.size()` |
| Copy (複製) | `strcpy(dest, src)`、`strncpy(dest, src, n)` | `dest = src`、`string d(s)`、`d.assign(s)` |
| Concatenate (串接) | `strcat(dest, src)`、`strncat(dest, src, n)` | `dest += src`、`s1 + s2`、`s1.append(s2)` |
| Compare (比較) | `strcmp(s1, s2)`、`strncmp(s1, s2, n)` | `==`、`!=`、`<`、`>`、`<=`、`>=`、`s1.compare(s2)` |
| Substring (取子字串) | 迴圈或 `strncpy` + 手動補 `'\0'` | `s.substr(pos, len)` |
| Search (搜尋) | `strstr(s, key)` | `s.find(key)` |
| String to Number (字串轉數字) | `atoi(s)`、`atof(s)` | `stoi(s)`、`stod(s)` |
| Number to String (數字轉字串) | `sprintf(buf, "%d", x)` | `to_string(x)` |
| Character Access (存取字元) | `s[i]` | `s[i]`、`s.at(i)` |
| Modify (修改) | `s[i] = 'X'`，No Resizing (不能改大小) | `s[i] = 'X'`、`replace`、`insert`、`erase`、`clear` |

### Comparison (比較)
`strcmp` 與 `compare` 的 Return Value (回傳值)：`0` Equal (相等)、`<0` 表 s1 < s2、`>0` 表 s1 > s2。比較依 Character Code (字元編碼) 逐字元進行，大寫字母的編碼小於小寫字母。
```cpp
char a[] = "Apple", b[] = "apple";
int x = strcmp(a, b);        // <0：'A' (65) < 'a' (97)
int n = strncmp(a, b, 3);    // 只比較前 n 個字元
int y = strcasecmp(a, b);    // 0：case-insensitive (不分大小寫)，屬 POSIX，非標準 C++

string s1 = "Apple", s2 = "apple";
if (s1 == s2) cout << "equal\n";
else if (s1 < s2) cout << "s1 < s2\n";   // Overloaded Operator (多載運算子)
int p = s1.compare(s2);                  // 非 0
int q = s1.compare(1, 10, s2);           // 取 s1 的 "pple" 與整個 "apple" 比較 → 非 0
int r = s1.compare(1, 10, s2, 1, 10);    // "pple" vs. "pple" → 0
```
- `compare(pos, len, s2)`：pos 為 Starting Position (起始位置)、len 為 Comparison Length (比較長度)，用於 Substring Comparison (子字串比較)。
- ⚠️ **講義勘誤**：講義 `strcmp("Apple", "apple")` 註解為 `>0`，實際應 `<0`；`a.compare(1, 10, b)` 註解為 `0`，實際非 0。

### Copy (複製)
```cpp
char wdst[20], wsrc[] = "Hello";
strcpy(wdst, wsrc);            // 簡單但 unsafe (不安全)，dest 空間要夠
strncpy(wdst, wsrc, 19);       // limit length (限制長度)
wdst[19] = '\0';               // strncpy 不一定補 '\0'，需 manual termination (手動結尾)

string d1 = "Hello";           // assignment (指定)
string d2(d1);                 // copy constructor (複製建構子)
string d3;
d3.assign(d1);                 // assign method (assign 方法)
```
- Class string 保證 **Deep Copy (深層複製)**，不用考慮 Buffer Size (緩衝區大小)。

### Concatenate (串接)
```cpp
char str1[50] = "Hello", str2[] = " World";
strcat(str1, str2);            // dest 要夠大，有 buffer overflow (緩衝區溢位) 風險
strncat(str1, str2, 10);       // 有 length limit (長度限制)，較安全，會自動補 '\0'

string s1 = "Hello", s2 = " World";
s1 += s2;                      // append (附加)，修改原字串
string s3 = s1 + s2;           // + 產生 new string (新字串)，原字串不變
s1.append(s2);                 // append method (append 方法)
```

### Substring & Search (子字串與搜尋)
```cpp
char src[] = "HelloWorld", sub[6];
strncpy(sub, src + 5, 5);      // World
sub[5] = '\0';                 // 自己補 termination (結尾)
string str = "HelloWorld";
string dst = str.substr(5, 5); // substr(pos, len) 回傳新字串 → World

char s[] = "Welcome to bank";
char* p = strstr(s, "bank");   // 回傳 pointer (指標) 或 NULL
if (p) cout << "at " << (p - s);    // 指標相減得到 index (索引) → 11

string w = "Welcome to bank";
size_t pos = w.find("bank");   // 回傳 index (索引) 或 string::npos（找不到）
if (pos != string::npos) cout << "at " << pos;
```
- `find_first_of`、`find_last_of`：搜尋 Character Set (字元集合) 中任一字元第一次／最後一次出現的位置。

### Conversion (數字與字串轉換)
```cpp
char c[] = "123";
int x1 = atoi(c);              // <cstdlib>；input malformed (格式錯誤) 時 unsafe，no error handling (沒有錯誤處理)
string t = "123";
int x2 = stoi(t);              // 錯誤時 throw exception (丟出例外)，較安全

char buf[20];
sprintf(buf, "%d", 42);        // <cstdio>；使用 char buffer，有 overflow (溢位) 風險
string n = to_string(42);      // 支援 int、float、double
```

### Character Access & Modification (存取與修改字元)
```cpp
string s = "Hello";
cout << s[1] << s.at(1);       // e e；at(i) 越界會 throw exception (丟出例外)，s[i] 不檢查
s[0] = 'Y';                    // Yello
s.replace(1, 3, "abc");        // Yabco：從位置 1 起取代 3 個字元
```

### Common Mistakes (常見錯誤)
| 類型 | 範例 | 問題 |
|---|---|---|
| cString：Forgetting `'\0'` (忘記空字元) | `char s[5] = {'H','e','l','l','o'}; cout << s;` | 沒有結尾，會印過頭 |
| cString：Buffer Too Small (緩衝區太小) | `char t[5] = "Hello";` | 需要 6 格，編譯錯誤 |
| cString：Unsafe `strcpy`/`strcat` (不安全) | `char u[5]; strcpy(u, "TooLong");` | Overflow (溢位) |
| cString：Modifying String Literal (修改字串字面值) | `char* v = "Hi"; v[0] = 'B';` | 可能 Crash (當機) |
| string：Confusing `+` and `+=` (混淆) | `s + " there";` | 沒存回，`s` 仍是 `"Hi"`，應用 `+=` |
| string：Assuming Fixed Size (假設固定大小) | `string s = "Hello"; s[10] = '!';` | Out-of-bound (越界)，Undefined Behavior (未定義行為) |
| string：Ignoring Exceptions (忽略例外) | `string s = "abc"; int x = stoi(s);` | Throw Exception (丟出例外) |

- ⚠️ **講義勘誤**：
  - 講義將 `char s[] = "Hi"; string t = "Hello"; if (s == t)` 列為 Different Types (型別不同) 的錯誤，但 `string` 有對應 `const char*` 的 `==` 多載，實際可編譯（此例結果為不相等）。真正要避免的是兩個 cString 直接用 `==`，那比較的是 Address (位址) 而非內容，應用 `strcmp`。
  - 講義的 Class string 複製範例先宣告 `string d1, d2, d3` 又寫 `string d1 = s0;`，屬 Redeclaration (重複宣告)，無法編譯；上方 Copy 範例已修正。

### Quick Try (練習)
- String Converter (字串轉換)：讀入一句話 → 轉為 Uppercase (大寫) → Reverse (反轉) → 印出結果
- Password Checker (密碼檢查)：至少 8 字元、含 Uppercase Letter (大寫字母)、含 Digit (數字)；輸出 Strong (強) 或 Weak (弱)，並列出 Missing Rules (未符合的規則)

---

## W11 File I/O (檔案輸入輸出)

### What Is File I/O (什麼是檔案 I/O)
- 讓程式讀寫 External File (外部檔案)，資料在程式結束後仍能 Persist (保存)：文件、Game Save (遊戲存檔)、Log (日誌)、Report (報表)。
- 用途：保存使用者資料與 Program State (程式狀態)、處理 Large Dataset (大量資料) 而不需手動輸入、與其他工具或系統 Integration (整合)。

### Text vs. Binary Files (文字檔 vs. 二進位檔)
| | Text File (文字檔) | Binary File (二進位檔) |
|---|---|---|
| 範例 | `.txt`、`.csv`、`.log` | `.jpg`、`.exe`、`.bin` |
| 內容 | Human-readable (人類可讀)，使用 Character Encoding (字元編碼，ASCII、UTF-8) | 存 Raw Bytes (原始位元組)，Compact (精簡) 有效率 |
| 檢視 | 可直接用編輯器查看、修改 | 需由程式 Interpret (解讀) |

### File Stream Basics (檔案串流基礎)（`#include <fstream>`）
- Stream (串流) 把資料流動抽象成程式與檔案之間的 Pipe (管道)，讀寫寫法與 `cin`/`cout` 一致。

| Class (類別) | 用途 |
|---|---|
| `ifstream` | Input File Stream (輸入檔案串流)，讀檔 |
| `ofstream` | Output File Stream (輸出檔案串流)，寫檔 |
| `fstream` | 同時讀寫 |

### Writing Files (寫入檔案)
```cpp
ofstream outFile("myfile.txt");     // 1. 建立 ofstream 物件並指定檔名
outFile << "Hello, File!";          // 2. 用 << 寫入，同 cout
outFile.close();                    // 3. close 會 flush buffer (清空緩衝區) 並完成寫入

ofstream numFile("numbers.txt");
for (int i = 1; i <= 5; i++)        // Loop Writing (迴圈寫入)：一次迭代寫一行
    numFile << "Number: " << i << endl;   // 用 endl 或 '\n' 換行
```
- 預設在 Project Directory (專案目錄) 中 Create (建立) 檔案；若檔案已存在會 **Overwrite (覆寫)**，除非使用 Append Mode (附加模式)。
- 保持一致的格式（例如每行「姓名 年齡」），方便之後 Parse (解析)。

### Reading Files (讀取檔案)
```cpp
ifstream inFile("myfile.txt");      // 檔案內容："Hello, File!"
string text;
inFile >> text;                     // >> 逐 Token (詞元) 讀取，遇 Whitespace (空白) 停止
cout << text << endl;               // 只印出 Hello,
inFile.close();
```
- `>>` 的限制：遇到空白就停，無法讀取含空白的整行 → 需改用 `getline()`。

### Error Handling & File Status (錯誤處理與檔案狀態)
```cpp
ifstream inFile("myfile.txt");
if (!inFile.is_open()) {            // 或 if (!inFile)
    cout << "Error: Cannot open!" << endl;
    return -1;
}
```
| Function (函式) | 用途 |
|---|---|
| `is_open()` | 確認檔案是否成功開啟 |
| `fail()` | 偵測讀寫是否失敗 |
| `!stream` | Failure Check (失敗檢查) 的簡寫 |
- 常見失敗原因：Wrong Path (路徑錯誤)、Wrong Filename (檔名錯誤)、Insufficient Permission (權限不足)、File Lock (檔案鎖定)／Concurrent Access (同時存取)。
- 不檢查會造成 Silent Failure (無聲失敗)、Crash (當機) 或 Data Loss (資料遺失)；I/O 前先檢查，並 Log/Report (記錄／回報) 錯誤以利除錯。

### File Open Modes (開檔模式)
| Flag (旗標) | 意義 |
|---|---|
| `ios::in` | 讀取 |
| `ios::out` | 寫入（建立或 Truncate (清空) 檔案） |
| `ios::app` | Append (附加) 到檔尾，保留原內容 |
| `ios::binary` | Binary Mode (二進位模式) |
```cpp
ofstream out("file.txt", ios::app);                       // 附加模式，適合 Log
fstream rw("file.dat", ios::in | ios::out | ios::binary); // 用 | 組合多個旗標
```
- 寫 Log 時優先用 `ios::app` 避免意外覆寫；確定要建立／清空檔案才用 `ios::out`。

### Reading Whole Lines (讀取整行)：`getline()`
```cpp
string line;
int lnNum = 1;
while (getline(inFile, line)) {     // Line-by-Line Loop (逐行迴圈)，讀到 EOF 結束
    cout << lnNum++ << ": " << line << endl;   // 加上 Line Number (行號)
}
```
- `getline()` 讀到 Newline (換行) 為止，回傳整行 `string`，不需手動管理 Buffer (緩衝區)。
- 適用：Log、訊息、Config File (設定檔)、詩文或文章分析等 Line-oriented (以行為單位) 的檔案。

### Formatted Output (格式化輸出)（`#include <iomanip>`）
```cpp
out << setw(15) << left << "Name"
    << setw(10) << "Score" << endl;
```
- `setw(n)` Column Width (欄寬)、`setprecision(n)` Decimal Digits (小數位數)、`left`/`right` Alignment (對齊)。
- 用於整齊的 Grade Report (成績單)、Sales List (銷售清單)。

### Character-by-Character Reading (逐字元讀取)
```cpp
char ch;
while (inFile.get(ch))              // get() 讀單一字元，包含空白與換行
    cout << ch;
```
- 適用：Text Analysis (文字分析)、Frequency Count (字頻統計)、處理 Special Character (特殊字元)、實作 Lexical Analysis (詞法分析) 或自訂 Parser (解析器)。

### CSV Files (CSV 檔)
- CSV (Comma-Separated Values，逗號分隔值)：每行是一筆 Record (紀錄)，以逗號分隔各 Field (欄位)；Portable (可攜)、人類可讀，可與 Spreadsheet (試算表)、Database (資料庫) 互通。
```text
Name,Age,Major,GPA
Alice,20,Computer Science,3.8
Bob,19,Mathematics,3.5
```
- **Two-Step Parse (兩步驟解析)**（`#include <sstream>`）：
```cpp
string line;
while (getline(inFile, line)) {          // 1. 逐行讀取
    stringstream ss(line);               // 2. 用該行建立 stringstream (字串串流)
    string value;
    while (getline(ss, value, ',')) {    //    以 ',' 為 Delimiter (分隔符號) 取出欄位
        // process value
    }
}
```

### Processing CSV Data (處理 CSV 資料)
- Real-Time / Streaming Processing (即時／串流處理)：讀一行處理一行，不必把整個檔案存進記憶體；可即時 Filter (過濾)、Transform (轉換)、Aggregate (彙總)，並直接寫到輸出檔 → 可處理非常大的 CSV。
```cpp
// students.csv：Bob Wang,90 / Alice Chen,76 / Jane Chu, 55 / ...
ifstream inFile("students.csv");
ofstream outFile("results.txt");
string line;
while (getline(inFile, line)) {
    stringstream ss(line);
    string name;
    int score;
    getline(ss, name, ',');              // 先讀到逗號前的姓名（可含空白）
    ss >> score;                         // 再用 >> 讀數字（會略過前導空白）
    if (score > 80) outFile << name << ": " << score << endl;
}
```

### Appending to Files (附加寫入)
```cpp
ofstream outFile("log.txt", ios::app);   // 寫到檔尾，不覆寫原內容
outFile << "New entry\n";
outFile.close();
```
- 用於 Application Log (應用程式日誌)、Transaction Log (交易紀錄) 等需要累積的歷史資料。

### Working with Multiple Files (同時處理多個檔案)
```cpp
ifstream inFile("input.txt");            // 一個讀
ofstream outFile("output.txt");          // 一個寫
if (!inFile || !outFile) {               // 兩個都要確認開啟成功
    cerr << "Cannot open!" << endl;      // cerr：Standard Error (標準錯誤輸出)
    return -1;
}
string line;
int lnCnt = 0;
while (getline(inFile, line))            // 逐行加上行號（從 0 開始）
    outFile << lnCnt++ << ": " << line << endl;
inFile.close(); outFile.close();
```
- One Pass (一次走訪) 完成 Transformation (轉換)、Filtering (過濾)、Backup (備份)，產生處理後的副本而不改動原檔。

### Removing/Modifying Content (刪除／修改內容)
- **Read-Process-Overwrite Pattern (讀取—處理—覆蓋模式)**：檔案不易 In-place Edit (就地修改)，所以：
  1. 逐行讀取原檔
  2. 只把要保留／修改後的行寫到 Temp File (暫存檔)
  3. 關閉兩檔，用暫存檔 Replace (取代) 原檔 → 避免 Data Loss (資料遺失)
```cpp
ifstream inFile("data.txt");
ofstream tpFile("temp.txt");             // temporary file (暫存檔)
string line;
while (getline(inFile, line)) {
    if (line.length() > 0)               // skip empty lines (略過空行)
        tpFile << line << endl;
}
inFile.close(); tpFile.close();
remove("data.txt");                      // <cstdio>：刪除原檔
rename("temp.txt", "data.txt");          // <cstdio>：暫存檔改名為原檔名
```
- ⚠️ **講義勘誤**：講義寫 `tempFile.close();`，但變數名稱是 `tpFile`，無法編譯；講義只註解「用系統指令如 Windows 的 rename 取代」，上方改用標準函式 `remove()`／`rename()`（Windows 上 `rename` 目標檔已存在會失敗，所以先 `remove`）。
- ⚠️ 講義 CSV 範例中的 `‘,‘`、`“: ”` 是 Smart Quote (彎引號)，直接複製會編譯錯誤，需改成 `','`、`": "`。

### Avoiding Common Mistakes (避免常見錯誤)
| 錯誤 | 說明 | 解法 |
|---|---|---|
| 沒檢查開檔 | Silent Failure (無聲失敗) | 先用 `is_open()` 或 `if (stream)` |
| 沒有 `close()` | Buffer 未 Flush (清空)，資料可能沒寫入、Handle (檔案代號) 未釋放 | 用完就關閉 |
| 混用 `>>` 與 `getline()` | `>>` 會把 `'\n'` 留在 Buffer，下一個 `getline()` 讀到空字串 | 中間加 `cin.ignore()`（檔案則用 `inFile.ignore()`），或一律用 `getline()` |
| 用 `ios::out` 寫 Log | 每次執行都覆寫舊資料 | 改用 `ios::app` |

### Best Practices Summary (最佳實務總結)
- Golden Rules (黃金守則)：I/O 前檢查開檔狀態 → 用完關檔 → 清楚回報錯誤。
- Method Selection (選對方法)：
```cpp
if (!inFile) { cerr << "Error!" << endl; return -1; }   // always check first
getline(inFile, line);   // 整行文字
inFile >> value;         // Formatted Data (格式化資料，如數字)
inFile.get(ch);          // 單一字元
// inFile.read(...)      // Binary / Byte-level (二進位／位元組層級) 操作
```

### Quick Try (練習)
- Grade Calculator (成績計算)：讀 `scores.csv` 的姓名與分數 → 用 `stringstream` 逐行解析 → 一邊讀一邊累計 total 與 count 算 Average (平均) → 每位學生寫出 `PASS`/`FAIL` 到 `results.txt`，最後一行寫 `Average: 77`
- Sales Summary (銷售摘要)：讀 `sales.csv`（Product, Quantity, Price，如 `A,10,25.5`）→ 每列計算 Quantity × Price 的 Revenue (營收) 並累加 → 處理完後輸出含 Total (總計) 與 Average (平均) 的 Formatted Summary (格式化摘要)

---

## W12 Data Manipulation (資料處理)

### What Is Data Manipulation (什麼是資料處理)
- **Definition & Purpose (定義與目的)**：Change/Format (轉換／格式化) 資料以提高 Readability (可讀性) 並便於 Analysis (分析)；是準備 Report (報表)、分析或 Storage (儲存) 資料的基本功。
- **Common Uses (常見用途)**：Formatting Logs (格式化日誌)、Generating Reports (產生報表)、Parsing User Input (解析使用者輸入)；廣泛用於 Data Science (資料科學)、Business Application (商業應用) 與 Text Processing (文字處理)。

### Formatting Output with `<iomanip>` (用 iomanip 格式化輸出)
- `#include <iomanip>`（通常搭配 `using namespace std;`），以 **Manipulator (操控子)** 改變 `cout` 的輸出行為。
- 可 Combine (組合) 多個 Manipulator 做出整齊輸出，常用於 Financial (財務) 或 Tabular Display (表格顯示)。
```cpp
cout << setw(2) << 123;      // 123：setw 是「最小」寬度，內容較長時不會被截斷
```

### Numeric: `setprecision()` & `fixed` (數值精度)
```cpp
const double PI = 3.1415926;
cout << fixed << setprecision(3) << PI;   // 3.142：fixed 下 precision (精度) = 小數點後位數
cout << scientific << 8640000.0;          // 8.640e+06：scientific notation (科學記號)，precision 仍為 3
cout << defaultfloat;                     // 恢復預設浮點格式（C++11）
```
- 單用 `setprecision(n)`（未加 `fixed`）時，n 代表 **Total Significant Digits (總有效位數)**。
- `scientific` 適合 Very Large / Very Small (極大／極小) 的數。

### Field Width & Padding (欄寬與填充)
```cpp
cout << setw(8) << setfill('*') << 42;   // ******42
cout << setfill('0') << setw(4) << 25;   // 0025
```
- `setw(n)` 設定**下一個**輸出的 Minimum Width (最小寬度)，**只影響下一次輸出**（Volatile (一次性)），每個欄位都要重新寫。
- `setfill(c)` 指定 Padding Character (填充字元)，取代預設空白；設定後會一直有效，直到再次修改。

### Alignment: `left` / `right` / `internal` (對齊)
```cpp
cout << setw(6) << left << 99 << "|\n";      // "99    |"：left (靠左)
cout << setw(5) << internal << -123 << "\n"; // "- 123"：internal 符號靠最左、數字靠最右，中間填充
```
- 預設為 `right` (靠右)；`internal` 常用於 Financial Data (財務資料) 讓正負號對齊。
- ⚠️ **講義勘誤**：講義 `setw(5) << internal << -123` 的輸出寫成 `-123`，但 `-123` 只有 4 字元、寬度 5，實際會在符號與數字間補 1 個空白，輸出 `- 123`。

### Displaying Bools & Signs (布林與正負號顯示)
```cpp
cout << boolalpha << (5 > 3) << "\n"   // true：boolalpha 以 true/false 取代 1/0（noboolalpha 還原）
     << showpos << 7 << " " << 8 << "\n"   // +7 +8：showpos 強制顯示正號 (+)
     << noshowpos << 100 << "\n";          // 100：noshowpos 關閉正號
```
- `boolalpha`、`showpos`、`fixed`、`left`、`hex` 等是 **Non-volatile / Sticky (持續有效)**：設定後一直生效，直到被改回；只有 `setw` 是一次性的。

### Number Bases: `hex` / `oct` / `dec` (數字進位制)
```cpp
cout << showbase << hex << 255 << "\n"    // 0xff：Hexadecimal (十六進位)
     << oct << 255 << " " << 123 << "\n"  // 0377 0173：Octal (八進位)
     << dec << 255 << "\n";               // 255：Decimal (十進位)
```
- `showbase` 顯示 Prefix (前綴)：十六進位 `0x`、八進位 `0`（`noshowbase` 關閉）。
- 進位設定是 Sticky (持續有效)，用完**一定要切回 `dec`**，否則後續整數都會以其他進位輸出。

### String Conversion with `stringstream` (用字串串流轉換)
- 記得：`"92"`（string）≠ `92`（integer）；文字要先 Convert (轉換) 才能運算。
- `#include <sstream>`：`stringstream` 像 **In-memory cin/cout (記憶體中的 cin/cout)**，用 `>>` Extract (擷取)、`<<` Insert (插入)，可輕鬆在字串與數字間轉換。
```cpp
stringstream ss("123 4.56");
int i; double d;
ss >> i >> d;                        // 依 whitespace (空白) 切開並依型別轉換
cout << i << ", " << d << "\n";      // 123, 4.56

stringstream out;
out << "Total: " << 42;              // 數字寫入字串串流
string s = out.str();                // str() 取出結果字串 "Total: 42"
```

### `to_string()` & `stoi()` Family (數字字串互轉函式)
```cpp
string s = to_string(3.14);   // "3.140000"：double 轉字串固定 6 位小數
int    x = stoi("92");        // 92：string to int
double y = stod("1.77");      // 1.77：string to double
cout << s << "\n" << x << "\n" << y;
```
- `to_string()` 支援 int、double 等數值型別。
- `stoi()`／`stod()` 遇到無法轉換的字串會 Throw (丟出) `invalid_argument`（超出範圍則丟出 `out_of_range`）（Self Study (自學)）。

### Parsing CSV Lines (解析 CSV 行)
```cpp
string line;                             // 輸入：Tom,85,Alice,90
while (getline(inFile, line)) {          // getline() 從檔案或串流讀整行
    stringstream ss(line);
    string cell;
    while (getline(ss, cell, ','))       // 以 ',' 切割欄位
        cout << cell << " | ";           // 輸出：Tom | 85 | Alice | 90 |
}
```
- **Cleaning Fields (清理欄位)**：切出的欄位可能有多餘的空白或引號，需 Remove Extra Spaces/Quotes (移除多餘空白／引號) 後再使用。
```cpp
// 去除前後空白（trim）的常見寫法
size_t b = cell.find_first_not_of(" \t\"");
size_t e = cell.find_last_not_of(" \t\"");
cell = (b == string::npos) ? "" : cell.substr(b, e - b + 1);
```

### Formatting Date & Time (日期與時間格式化)（`<ctime>` + `<iomanip>`）
- `time_t` 與 `tm` Structure (結構) 表示時間；`time()` 回傳目前時間的**秒數**，從 **Unix Epoch (Unix 紀元)**（1970-01-01 00:00:00 UTC）起算。
- `localtime(&t)` 把 `time_t` 轉成 Local Time (當地時間) 的 `tm`；`put_time()`（屬於 `<iomanip>`）以 Format String (格式字串) 控制版面。
```cpp
#include <ctime>
#include <iomanip>
time_t t = time(nullptr);                               // nullptr：null pointer (空指標)
cout << put_time(localtime(&t), "%Y-%m-%d %H:%M");      // 例：2025-11-06 19:30
```
| Specifier (格式符號) | 意義 |
|---|---|
| `%Y` / `%m` / `%d` | Year (四位數年) / Month (月) / Day (日) |
| `%H` / `%M` / `%S` | Hour (時, 24 小時制) / Minute (分) / Second (秒) |

### Random Numbers: C-Style (C 風格亂數)（`<cstdlib>`）
```cpp
srand(42);                          // seed (種子) 初始化亂數序列；同一 seed 產生相同序列
for (int i = 0; i < 3; ++i)
    cout << rand() % 100 + 1 << "\n";   // 1–100：用 % 限制 range (範圍) 再平移
```
- `rand()` 回傳 Pseudo-random Integer (偽亂數整數)；想每次結果不同用 `srand(time(0))`（見 W04）。
- 講義輸出 `67 41 82` 依 Compiler (編譯器)／Standard Library (標準函式庫) 實作而異，結果不一定相同。

### Modern Random Numbers (現代亂數)（`<random>`）
```cpp
#include <random>
mt19937 gen(123);                          // Mersenne Twister (梅森旋轉) engine (引擎)，品質高
uniform_int_distribution<> dist(1, 10);    // uniform distribution (均勻分布)，含兩端 1–10
for (int i = 0; i < 3; ++i)
    cout << dist(gen) << "\n";
```
- **Engine (引擎)** 產生亂數位元，**Distribution (分布)** 把它對應到想要的範圍／形狀。
- 支援多種分布：`uniform_int_distribution`、`uniform_real_distribution`、`normal_distribution` (常態分布) 等。
- 比 `rand() % n` 品質好且沒有 Modulo Bias (取餘偏差)；講義把 engine 變數命名為 `seed`，此處改名 `gen` 以免與「種子」混淆。輸出值依實作而異。

### Data Validation & Exceptions (資料驗證與例外處理)
- **Always Check Input Before Use (使用前先檢查輸入)**：用 `if (!ss)` 檢查串流擷取是否成功，避免 Bad Data (錯誤資料) 造成 Runtime Error (執行期錯誤)。
- **Handling Failures (處理失敗)**：用 `try...catch` 捕捉轉換錯誤，如 `std::invalid_argument`。
```cpp
stringstream ss("abc");
int v;
if (!(ss >> v)) cerr << "Invalid number\n";   // 擷取失敗 → stream (串流) 進入 fail state

try {
    int x = stoi("abc");                  // throw (丟出) invalid_argument
} catch (const invalid_argument& e) {     // 捕捉特定例外（<stdexcept>）
    cerr << "Invalid: " << e.what() << "\n";
} catch (...) {                           // ... 捕捉所有例外
    cerr << "Conversion failed\n";
}
```

### Calculating Averages (計算平均值)
Average = Total ÷ Count：先用迴圈算 Total (總和)，再除以個數。⚠️ `int / int` 仍是 `int`，會 **Integer Truncation (整數截斷)**。
```cpp
int vv[] = {85, 92, 78, 95};
int sum = 0;
for (int i = 0; i < 4; i++) sum += vv[i];
double avg = double(sum) / 4;          // 先轉 double：87.5（若寫 sum / 4 會得到 87）
cout << sum << "\n" << avg << "\n";    // 350 / 87.5
```

### Searching in Arrays (陣列搜尋)
**Linear Search (線性搜尋)**：逐一走訪陣列比對，找到就回傳 Index (索引) 或值（詳見 W08）。
```cpp
int arr[] = {1, 4, 6, 8}, tgt = 6;
for (int i = 0; i < 4; i++)
    if (arr[i] == tgt) cout << "found at " << i;   // found at 2
```

### Sorting Arrays: Bubble Sort (陣列排序：氣泡排序)
與 Insertion Sort (插入排序) 同屬簡單排序法：**Compare & Swap Adjacent Elements (比較並交換相鄰元素)**，每一輪把最大值「浮」到尾端。
```cpp
void BubbleSort(int arr[], int n) {
    for (int i = 0; i < n - 1; i++)            // 共 n-1 輪
        for (int j = 0; j < n - i - 1; j++)    // 尾端 i 個已排好，不用再比
            if (arr[j] > arr[j + 1])
                swap(arr[j], arr[j + 1]);      // <algorithm>／<utility>
}
int arr[] = {3, 1, 4, 2};
BubbleSort(arr, 4);
for (int i = 0; i < 4; i++) cout << arr[i] << " ";   // 1 2 3 4
```
- Time Complexity (時間複雜度) O(n²)，適合小資料或教學。

### Finding Median (找中位數)
1. 先 Sort (排序) 整個陣列；2. 取 Middle Element (中間元素)，**Even-sized (偶數個)** 時取中間兩個的平均。
```cpp
int arr[] = {3, 7, 1, 5}, n = 4;
BubbleSort(arr, n);                           // 先排序 → {1, 3, 5, 7}
double mm = (n % 2 == 1) ? arr[n / 2]
                         : (arr[n/2 - 1] + arr[n/2]) / 2.0;   // 用 2.0 避免整數除法
cout << "Median: " << mm << "\n";             // Median: 4
```

### Computing Standard Deviation (計算標準差)
Population Standard Deviation (母體標準差)：σ = √( (1/N) · Σᵢ₌₁ᴺ (xᵢ − μ)² )，μ 為 Mean (平均)。
1. 求所有資料點的 Mean (平均)
2. 每個資料點與平均之差取平方，Accumulate (累加)
3. 累加值除以資料個數 N 得 Variance (變異數)，再開 Square Root (平方根)
```cpp
double FindMean(const int arr[], int n) {
    double sum = 0;
    for (int i = 0; i < n; i++) sum += arr[i];
    return sum / n;
}
int arr[] = {4, 5, 6}, n = 3;
double mean = FindMean(arr, n), var = 0;
for (int i = 0; i < n; i++)
    var += (arr[i] - mean) * (arr[i] - mean);
cout << "SD = " << sqrt(var / n) << "\n";   // SD = 0.816497（<cmath>）
```

### ASCII Bar Chart (ASCII 長條圖)
用 Nested Loops (巢狀迴圈) 依數值印出對應數量的 `*`，快速 Visualize (視覺化) Data Distribution (資料分布)。
```cpp
for (int x : {2, 5, 3}) {              // range-based for 走訪 initializer list (初始化列表)
    for (int i = 0; i < x; i++) cout << "*";
    cout << " (" << x << ")\n";
}
// ** (2)
// ***** (5)
// *** (3)
```

### Counting Word Frequency (計算字詞頻率)
用 **Parallel Arrays (平行陣列)**：`words[i]` 與 `counts[i]` 對應同一筆資料，手動 Search (搜尋) 並 Update (更新) 計數。
```cpp
string words[] = {"c", "a", "b", "c"};
const int size = 4;
int counts[size] = {0};
for (int i = 0; i < size; i++) {
    bool found = false;
    for (int j = 0; j < i; j++)          // 往前找是否已出現過
        if (words[j] == words[i]) { counts[j]++; found = true; break; }
    if (!found) counts[i] = 1;           // 第一次出現，自己記 1
}
for (int i = 0; i < size; i++)           // 只印 non-zero (非 0) 的計數
    if (counts[i] > 0) cout << words[i] << ": " << counts[i] << "\n";
// c: 2 / a: 1 / b: 1
```
- ⚠️ **講義勘誤**：講義寫 `int size = 4; int counts[size] = {0};`，`size` 不是 Constant (常數)，屬 Variable-length Array (可變長度陣列, VLA)，標準 C++ 不允許（W08 已提過），應宣告為 `const int size = 4;`。

### Outputting JSON-like Data (輸出類 JSON 資料)
- **JSON Structure (JSON 結構)**：Object (物件) `{ "key": "value" }`、Array (陣列) `[ "item1", "item2" ]`；Data Types (資料型別) 有 String (字串)、Number (數字)、Boolean (布林)、`null`。
- **Manual JSON Generation (手動產生 JSON)**：自己印出 `{}`、`""`、`,`；字串內的雙引號要用 Escape Sequence (跳脫字元) `\"`。
```cpp
cout << "{\n"
     << "  \"sum\": " << sum << ",\n"    // 最後一項之前每項加逗號
     << "  \"avg\": " << avg << "\n"     // 最後一項不加逗號
     << "}\n";
// {
//   "sum": 6,
//   "avg": 2
// }
```

### Quick Try (練習)
- **#1 Report Formatter (報表格式化)**：讀 `students.csv`（`Alice,85`、`Bob,91`、`Carol,77`、`David,88`）→ 印出報表：Name (姓名) 靠左、Score (分數) 靠右，加上 Header (表頭) 與 Footer (表尾) 分隔線，最後印出 Average (平均) 到小數第 1 位。
  ```text
  Name   Score
  --------------
  Alice     85
  Bob       91
  Carol     77
  David     88
  --------------
  Average 85.3
  ```
  - 提示：`getline` + `stringstream` 解析、`setw` + `left`/`right` 對齊、`fixed << setprecision(1)`。
  - ⚠️ 平均實為 341 / 4 = 85.25，恰好在中間；`setprecision(1)` 依實作多半印出 `85.2`（Round-half-to-even (銀行家捨入)），講義寫 `85.3`。若要保證四捨五入可用 `round(avg * 10) / 10`。
- **#2 Word Counter (字詞計數)**：讀 `data.txt`（內容為 process、approach、compute、model… 等 30 個字）→ 計算每個字出現次數 → 依字母 Ascending Order (遞增排序) 列出 Frequency List (頻率表) → 將 Top-5 (前五名) 匯出成類 JSON 檔。
  ```text
  {
    "top5": [
      "compute": 9,
      "process": 6,
      "approach": 5,
      "model": 4,
      "prediction": 3
    ]
  }
  ```
  - 提示：Parallel Arrays (平行陣列) 計數 → Bubble Sort (氣泡排序) 依字母排序輸出 → 再依次數排序取前 5 → `ofstream` 寫出。
  - ⚠️ 講義的輸出格式在 `[]` Array (陣列) 中放 `"key": value`，嚴格來說不是合法 JSON；合法寫法應改為 Object (物件) `"top5": { "compute": 9, ... }`，或陣列中放物件 `[ {"word": "compute", "count": 9}, ... ]`。

### Summary (本週重點回顧)
- **Core Concepts (核心觀念)**：用 `<iomanip>` 格式化輸出；控制 Precision (精度)、Width (寬度)、Alignment (對齊) 與 Sign (正負號)。
- **Practical Skills (實作技能)**：用 `<sstream>`、`stoi()` 轉換資料；做 Summation (加總)、Sorting (排序)、Text Analysis (文字分析)。
- **Professional Mindset (專業態度)**：Validate Input (驗證輸入)、Handle Errors Safely (安全處理錯誤)；為 Reader (讀者) 與 Client (客戶) 清楚呈現結果。

### Manipulators Cheat Sheet (操控子速查)
| Manipulator (操控子) | 作用 | 持續性 |
|---|---|---|
| `setw(n)` | 下一個輸出的最小欄寬 | 一次性 |
| `setfill(c)` | 填充字元 | 持續 |
| `setprecision(n)` | 精度（搭配 `fixed`/`scientific` 為小數位數） | 持續 |
| `fixed` / `scientific` / `defaultfloat` | 固定小數 / 科學記號 / 預設 | 持續 |
| `left` / `right` / `internal` | 靠左 / 靠右 / 符號靠左數字靠右 | 持續 |
| `boolalpha` / `noboolalpha` | true/false 或 1/0 | 持續 |
| `showpos` / `noshowpos` | 顯示／不顯示正號 | 持續 |
| `hex` / `oct` / `dec` | 16 / 8 / 10 進位 | 持續 |
| `showbase` / `noshowbase` | 顯示／不顯示進位前綴 | 持續 |
| `put_time(tm*, fmt)` | 日期時間格式化 | — |

---

## W13 Pointers (指標)

### What Are Pointers (什麼是指標)
- **Definition & Purpose (定義與目的)**：Pointer (指標) 是存放 **Memory Address (記憶體位址)** 而非值的變數，像指向 RAM 中資料的 Map Coordinate (地圖座標)；是 Data Sharing (資料共享) 與 Efficient Processing (有效率處理) 的基礎。
- **Why Care (為什麼要學)**：傳資料給函式時不必 Copy (複製)；是進階 Data Structure (資料結構) 的基礎；廣泛用於 API 與實際應用。

### Address-of `&` & Dereference `*` (取址與解參考)
```cpp
int a = 5;
int* p = &a;     // &a：取得 a 的 address (位址)，通常以 hex (十六進位) 顯示，如 0x...
*p = 20;         // *p：dereference (解參考)，讀寫 p 所指的值
cout << a;       // 20
```
- 每個變數在記憶體中有唯一位址；Stack Variable (堆疊變數) 在其 Lifetime (生命週期) 內位址固定。
- `*p` 讀值、`*p = ...` 寫值；**Dereference (解參考) 前一定要確認指標有效**。

### Declaring & Initializing Pointers (宣告與初始化指標)
```cpp
int y = 7;
int* q = &y;     // type* name;  q 是 pointer to int (指向 int 的指標)
cout << *q;      // 7
```
- `*` 屬於 Type (型別)，不是變數名稱的一部分（`int* p` 讀作「p 是 int*」）。
- ⚠️ `int* a, b;` 只有 `a` 是指標，`b` 是 `int`；一行宣告多個指標要寫 `int *a, *b;`。
- 避免 Garbage Pointer (垃圾指標)：未初始化的指標指向 Random Memory (隨機記憶體)；**宣告時就初始化**為有效位址或 `nullptr`。

### `nullptr` vs. `NULL` vs. `0`
```cpp
int* p = nullptr;          // C++11 標準：明確表示 "no object (不指向任何物件)"
if (!p) cout << "no target";   // no target
```
- `nullptr` 比 `NULL`、`0` 更清楚且 Type-safe (型別安全)。
- **Defensive Programming (防禦式程式設計)**：`if (p)` 檢查指標有效、`if (!p)` 檢查是否為空；解參考前一律先檢查。

### Uninitialized & Dangling Pointers (未初始化與懸置指標)
```cpp
int* p = new int(10);      // 動態配置（下週 Dynamic Arrays 詳述）
delete p;                  // 只釋放記憶體，p 本身仍存著舊位址 → dangling pointer (懸置指標)
p = nullptr;               // 釋放後立刻設為 nullptr
cout << (p ? "alive" : "null");   // null
```
- **Uninitialized Pointer (未初始化指標)**：存 Garbage Value (垃圾值)，解參考是 **Undefined Behavior (未定義行為)**，可能 Crash (當機) 或產生垃圾資料。
- **Dangling Pointer (懸置指標)**：指向已 Freed (釋放) 的記憶體，存取不安全。

### Pointer Types (指標型別)
```cpp
double d = 3.14;
double* pd = &d;
cout << *pd;               // 3.14
// int* pi = &d;           // Compile Error (編譯錯誤)：type mismatch (型別不符)
```
- `int*` 只能指向 `int`、`double*` 只能指向 `double`；Type Matching (型別相符) 可防止 Misinterpretation (誤讀) 記憶體並確保解參考正確，Compiler (編譯器) 會強制 Type Safety (型別安全)。

### `const` Pointer Variants (const 指標的兩種形式)
```cpp
int v = 1, w = 5;
const int* p1 = &v;    // Pointer to Const (指向常數的指標)
// *p1 = 9;            // ERROR：不能透過 p1 改資料
p1 = &w;               // OK：可以改指向別的物件

int* const p2 = &v;    // Const Pointer (常數指標)：必須在宣告時初始化
*p2 = 9;               // OK：可以改資料
// p2 = &w;            // ERROR：位址本身固定
```
| 寫法 | 能否改資料 `*p = ...` | 能否改指向 `p = ...` | 用途 |
|---|---|---|---|
| `const T* p` | ✗ | ✓ | Read-only Access (唯讀存取)，如函式參數 |
| `T* const p` | ✓ | ✗ | 固定綁定某個物件 |
| `const T* const p` | ✗ | ✗ | 兩者皆不可改 |
- 記法：**由右往左讀**，`const` 修飾它左邊（若在最左則修飾右邊）的東西。

### Pointer Arithmetic (指標運算)
```cpp
int a[3] = {10, 20, 30};
int* p = a;
cout << *(p + 2);      // 30
```
- `p + 1` 移到 Next Element (下一個元素)、`p - 1` 移到前一個；**Step Size (步長) 依指向的型別而定**（`int` 為 4 bytes，所以位址實際 +4）。
- **只在同一個陣列內有效**，超出 Bounds (邊界) 為 Undefined Behavior (未定義行為)。

### Pointer Difference (指標相減)
```cpp
int a[5] = {10, 20, 30, 40, 50};
int* p1 = &a[1];
int* p2 = &a[4];
cout << (p2 - p1) << "\n";     // 3   → 指標相減：相差 3 個元素（索引 4 - 1）
cout << (*p2 - *p1) << "\n";   // 30  → 值相減：50 - 20，兩者意義不同
cout << (p1 - p2);             // -3  → 結果可為負
```
- `p2 - p1` 得到相差的 **Element Count (元素個數)**，不是 byte 數；兩指標必須指向同一陣列；結果為 Signed Integer (有號整數)，可為負。
- 用途：Find Position (找出在陣列中的索引，如 W10 的 `p - s`)、計算 Array Segment Length (陣列片段長度)。

### Array Name Decay (陣列名稱退化)
```cpp
int a[3] = {1, 2, 3};
cout << *a << " ";       // 1
cout << a[1] << " ";     // 2
cout << *(a + 1);        // 2   → 輸出 "1 2 2"
```
- 陣列名稱 `arr` 會自動轉成 `&arr[0]`，稱為 **Array Decay / Pointer Decay (陣列退化 / 指標退化)**；這就是 W08 陣列傳入函式要另外傳長度的原因。
- `arr[i]` 等同 `*(arr + i)`。
- `arr` 與 `&arr` 數值相同但型別不同（`int*` vs. `int(*)[3]`）；為了清楚，平常用 `arr[i]` 索引。

### Iterating with Pointers (用指標走訪陣列)
```cpp
int a[4] = {2, 4, 6, 8};
for (int* p = a; p < a + 4; ++p)   // 依序走過 a, a+1, a+2, a+3
    cout << *p << " ";             // 2 4 6 8
```
- 與 Index-based Loop (索引迴圈) 結果相同；索引版較清楚，指標版展現 Low-level (低階) 理解，常見於 Systems Programming (系統程式設計)。
- `a + 4` 是 One-past-the-end (尾端後一格)，可以比較但**不可解參考**。

### Pointers as Function Parameters (指標作為函式參數)
```cpp
void incr(int* p) {
    if (p != nullptr)
        (*p)++;          // 括號必要；*p++ 是先移動指標再取值，不會改到資料
}
int x = 5;
incr(&x);                // 用 & 傳位址
cout << x;               // 6
```
- **Pass by Pointer (傳指標)**：函式可修改 Caller (呼叫者) 的變數，且呼叫端寫 `&x` 比 Pass by Reference (傳參考) 更 Explicit (明確)。
- Use Cases (用途)：不靠 return 修改呼叫者變數、Optional Parameter (選用參數，可傳 `nullptr`)、Legacy C-style Interface (舊式 C 介面)。

### Swap via Pointers (用指標交換)
```cpp
void pswap(int* x, int* y) {
    if (!x || !y) return;          // validate inputs (驗證輸入)
    int t = *x; *x = *y; *y = t;   // 透過位址間接修改真正的資料
}
int a = 1, b = 2;
pswap(&a, &b);
cout << a << " " << b;             // 2 1
```

### Returning Pointers (回傳指標)
```cpp
int* getStatic() {
    static int xx = 42;    // static：生命週期到程式結束
    return &xx;            // safe (安全)
}
int* getBad() {
    int yy = 10;           // local variable (區域變數)
    return &yy;            // unsafe：函式結束後 yy 消失 → dangling pointer (懸置指標)
}
```
- 安全：回傳 Static/Global Variable (靜態／全域變數) 或 Caller-provided Buffer (呼叫者提供的緩衝區) 的位址。
- **絕對不要回傳 Local Variable (區域變數) 的位址**。

### Pointer-to-Pointer `T**` (指標的指標)
**概念**：指標本身也是變數，也有自己的位址；存放「指標的位址」的變數就是 Pointer-to-Pointer (指標的指標)。

```cpp
int x = 9;
int* p = &x;       // p 存 x 的位址
int** pp = &p;     // pp 存 p 的位址
```
記憶體示意（位址為假設值）：
```text
  pp                 p                  x
┌────────┐       ┌────────┐       ┌────────┐
│ 0x2000 │ ────► │ 0x1000 │ ────► │   9    │
└────────┘       └────────┘       └────────┘
 位址 0x3000      位址 0x2000      位址 0x1000
```
| 運算式 | 型別 | 值 | 意義 |
|---|---|---|---|
| `pp` | `int**` | `0x2000` | p 的位址 |
| `*pp` | `int*` | `0x1000` | 解一次 → 得到 p 本身（x 的位址） |
| `**pp` | `int` | `9` | 解兩次 → 得到 x 的值 |
| `&pp` | `int***` | `0x3000` | pp 自己的位址 |

```cpp
**pp = 20;         // 等同 *p = 20，也等同 x = 20 → 改「最終的值」
int y = 7;
*pp = &y;          // 等同 p = &y → 改「p 指向誰」，現在 p 指向 y
cout << *p;        // 7
```
- 每多一個 `*` 就往箭頭方向走一步：`*pp` 走到 p，`**pp` 走到 x。

**為什麼函式要用 `int**`？** 函式參數預設 Pass by Value (傳值)，指標也不例外：傳 `int*` 進去，函式拿到的是**指標的副本**，改副本的指向不影響外面的指標。
```cpp
void resetWrong(int* q) {
    q = nullptr;           // 只改到副本 q，呼叫端的 p 不變
}
void reset(int** pp) {
    *pp = nullptr;         // *pp 就是呼叫端的 p 本身 → 真的改到 p
}

int x = 9;
int* p = &x;
resetWrong(p);
cout << (p ? "set" : "null") << "\n";   // set   → 沒改到
reset(&p);                              // 傳「p 的位址」
cout << (p ? "set" : "null");           // null  → 改到了
```
- 規則類比：想在函式裡改 `int` → 傳 `int*`；想在函式裡改 `int*` → 傳 `int**`（**要改什麼，就傳它的位址**）。
- 典型用途：C API 的 **Output Parameter (輸出參數)**，由函式配置記憶體後把位址「交回」給呼叫者，例如：
  ```cpp
  void makeInt(int** out, int value) {
      *out = new int(value);   // 讓呼叫端的指標指向新配置的記憶體
  }
  int* q = nullptr;
  makeInt(&q, 5);
  cout << *q;                  // 5
  delete q; q = nullptr;
  ```

**Modern C++ (現代 C++) 替代寫法：指標的參考 `int*&`**
```cpp
void resetRef(int*& r) {   // r 是 p 的 alias (別名)
    r = nullptr;
}
resetRef(p);               // 呼叫時不用寫 &，效果同 reset(&p)
```
- `int*&` 讀作「reference to pointer to int (指向 int 的指標的參考)」，語法較簡潔，不必處理雙重解參考；`T**` 主要出現在 C 介面與舊程式碼中。
- 另一個常見的 `T**` 是 `main(int argc, char** argv)` 的 `argv`：Command-line Arguments (命令列參數) 的字串陣列（陣列的每個元素是 `char*`）。
- ⚠️ 解參考前要確認每一層都不是 `nullptr`：`if (pp && *pp) cout << **pp;`。

### Pointers & cStrings (指標與 C 風格字串)
```cpp
const char* ss = "Hi!";
for (const char* p = ss; *p; ++p)   // 走到 '\0' 為止；*p 等同 *p != '\0'
    cout << *p;                     // Hi!
```
- cString 是以 Null Byte (空位元組) `'\0'` 結尾的字元陣列，`char*` 指向第一個字元。
- 常見寫法 `while (*s != '\0')` 或 `while (*s)`；小心不要超出邊界，安全起見優先用 `std::string`。
- String Literal (字串字面值) 是唯讀的，要用 `const char*` 指向（見 W10 Common Mistakes）。

### Function Pointers (函式指標)
```cpp
int add(int a, int b) { return a + b; }
int sub(int a, int b) { return a - b; }

int (*pf)(int, int) = add;   // pf：指向「接收 (int, int)、回傳 int」的函式
cout << pf(2, 3);            // 5；也可寫 (*pf)(2, 3)
pf = sub;
cout << "\n" << pf(5, 1);    // 4
```
- 每個函式都有記憶體位址，指標可存起來再呼叫 → 實現 **Callback (回呼)** 與 Flexible Behavior (彈性行為)。
- **括號位置很重要**：`int (*pf)(int, int)` 是函式指標；`int *pf(int, int)` 則是「回傳 `int*` 的函式」宣告。

### Struct Pointers & `->` (結構指標與箭頭運算子)
```cpp
struct Person { string name; int age; };
Person user{"Alice", 30};
Person* p = &user;
cout << p->name << " age " << p->age;   // Alice age 30
```
- `p->field` 是 `(*p).field` 的簡寫（括號必要，因為 `.` 優先於 `*`）。
- 用途：以指標 Efficiently (有效率地) 傳遞大型結構、Linked List (鏈結串列)、Record (紀錄)、Data Table (資料表)。

### Struct Member Access Patterns (結構成員存取方式)
```cpp
struct Employee { int id; double pay; };
Employee bob{101, 45000};
Employee* pe = &bob;
bob.pay += 5000;                        // direct access (直接存取)：變數用 .
cout << pe->id << ": " << pe->pay;      // pointer access (指標存取)：指標用 ->  → 101: 50000
```
- 結構很大時存指標、需要修改時傳指標；Array of Pointers (指標陣列) 可做 Heterogeneous Collection (異質集合)。

### Pointer Comparisons (指標比較)
```cpp
int x = 3, y = 3;
int *px = &x, *py = &y;
cout << (px == py) << " ";   // 0：比較 addresses (位址)，不同
cout << (*px == *py);        // 1：比較 values (值)，相同
```
- `p1 == p2`／`p1 != p2` 比的是**是否指向同一位址**，不是所指的值；可用於 Identity Check (身分檢查)。
- 只比較**相同型別**的指標；與 `nullptr` 比較永遠安全。

### Void Pointers `void*` (無型別指標)
```cpp
int x = 42;
void* vp = &x;             // Generic Pointer (泛型指標)：可指向任何型別
// cout << *vp;            // ERROR：不能直接解參考
int* ip = (int*)vp;        // 先 cast (轉型) 回 int*（C++ 風格：static_cast<int*>(vp)）
cout << *ip;               // 42
```
- 用於 Generic Data Container (泛型容器)、C Library Interface (C 函式庫介面，如 `memcpy`)、Memory Manipulation (記憶體操作)；Modern C++ 中很少用。

### Pointers & `std::string` (指標與 string)
```cpp
string msg = "Hello World";
const char* ptr = msg.c_str();          // 取得 raw pointer (原始指標)；也可用 .data()
for (int i = 0; i < 5 && *(ptr + i); i++)
    cout << *(ptr + i);                 // Hello
cout << "\nLength: " << strlen(ptr);    // Length: 11（<cstring>）
```
- 用途：傳給需要 `const char*` 的 C-style Function (C 風格函式)、逐字元走訪、用 Pointer Arithmetic (指標運算) 計算長度。
- `c_str()` 回傳的指標在 string 被修改或銷毀後即失效。

### Common Pointer Pitfalls (常見指標陷阱)
| 錯誤 | 後果 |
|---|---|
| Dereferencing `nullptr` (解參考空指標) | Crash (當機) |
| Uninitialized Pointer (未初始化指標) | 讀寫 Garbage Memory (垃圾記憶體) |
| Using after Modification (原物件變動後仍使用) | Dangling Pointer (懸置指標) |
| Buffer Overflow (緩衝區溢位) | Memory Corruption (記憶體毀損) |
| Use-after-free (釋放後使用) | Undefined Behavior (未定義行為) |
```cpp
int z = 9; int* p = &z;
cout << p << " -> ";          // 印出 address (位址)，例：0x7ffeefbff4ac（每次執行不同）
cout << *p << "\n";           // 9
cout << (p ? "valid" : "null");   // valid
```

### Quick Try (練習)
- **#1 Find in Array by Pointer (用指標在陣列中搜尋)**：建立整數陣列 → 寫函式搜尋目標，找到**回傳指向該元素的指標**，找不到回傳 `nullptr` → 以 Pointer Arithmetic (指標運算) 走訪，並用指標相減算出 Index (索引)。
  ```text
  Array: 3 7 2 5 8
  Search for: 5
  Found at index: 3
  Search for: 9
  Not found
  ```
- **#2 Callback Function Handler (回呼函式處理器)**：實作多個 Callback (回呼) 函式（print、double、square）→ 用 Function Pointer (函式指標) 存起來供選單選擇 → Runtime (執行期) 選擇操作並套用到陣列。
  ```text
  Array: 3 7 2 5 8
  Select (1 print/2 double/3 square): 2
  New Array: 6 14 4 10 16
  ```

### Summary (本週重點回顧)
- **Core Pointer Mechanics (指標核心機制)**：指標存位址，`&` 取址、`*` 取值；Type Matching (型別相符) 很重要；一定要初始化或設為 `nullptr`。
- **Practical Applications (實際應用)**：傳指標讓函式修改資料、用 Function Pointer (函式指標) 做 Callback (回呼)、用 `->` 存取結構成員、用 Pointer Arithmetic (指標運算) 走訪陣列、以 `nullptr` 檢查處理 Optional Data (選用資料)、傳大型結構不需複製。

### Pointer Syntax Cheat Sheet (指標語法速查)
| 語法 | 意義 |
|---|---|
| `int* p = &x;` | p 存 x 的位址 |
| `*p` | p 所指的值 |
| `p + i` / `*(p + i)` / `p[i]` | 往後第 i 個元素的位址 / 值 / 值 |
| `p2 - p1` | 相差的元素個數 |
| `const int* p` / `int* const p` | 不能改值 / 不能改指向 |
| `int** pp` / `**pp` | 指標的指標 / 最終的值 |
| `int (*pf)(int, int)` | 函式指標 |
| `p->field` | `(*p).field` |
| `void* vp` | 泛型指標，使用前須轉型 |
| `nullptr` | 空指標 |

---

## W14 Dynamic Arrays & User-Defined Types (動態陣列與使用者自訂型別)

### Pointers to Dynamic Memory (指標與動態記憶體)
- 指標本身只能**指向已存在的記憶體**，**不會產生記憶體**。
- Dynamic Memory (動態記憶體) 解決 Static Array (靜態陣列) 的兩個限制：
  1. Size (大小) 必須在 Compile Time (編譯期) 就知道。
  2. Lifetime (生命週期) 隨函式結束而結束。
- 用 `new` / `new[]` 在 Runtime (執行期) 要求記憶體，且記憶體在函式結束後仍存在 → 可建立使用者控制、有彈性的 Data Structure (資料結構)。
```cpp
int n;
cin >> n;                 // user input (使用者輸入)
int* aa = new int[n];     // 執行期才決定大小
```

### Dynamic Memory & UDT Overview (本週總覽)
- **Dynamic Memory (動態記憶體)**：在執行期而非編譯期要求記憶體；大小彈性、不受 Function Scope (函式範圍) 限制。
- **User-Defined Types, UDTs (使用者自訂型別)**：`struct`、`enum`、Type Alias (型別別名)；用來 Model (模擬) 真實世界的實體。

### Static vs. Dynamic Memory (靜態 vs. 動態記憶體)
| | Static Memory / Stack (堆疊) | Dynamic Memory / Heap (堆積) |
|---|---|---|
| 配置方式 | 進入函式時 Auto-allocated (自動配置) | 用 `new` Manually (手動) 建立 |
| 生命週期 | 函式 return 時結束 | 由 Programmer (程式設計師) 控制，直到 `delete` |
```cpp
int a = 5;          // stack
int* p = &a;
p = new int(7);     // heap
cout << *p;         // 7
delete p;           // （投影片省略）用完要釋放
```

### Static or Dynamic Array? (該用靜態還是動態陣列)
| Static Array (靜態陣列) `int a[10];` | Dynamic Array (動態陣列) `new int[n];` |
|---|---|
| Fixed Size (固定大小) | 大小直到執行期才知道 |
| Auto Memory Management (自動管理記憶體) | 可存活到函式範圍之外 |
| 較簡單、較安全 | 實際程式常用 |

### `new`：Allocate One Variable (配置單一變數)
```cpp
int* pi = new int(42);    // new Type(value); 配置一個物件並回傳指標
cout << *pi;              // 42
delete pi;
```
- 適用時機：Runtime Decision (執行期才決定)、需要比 Local Variable (區域變數) 更長的生命週期。

#### 補充：`new` 到底做了什麼？
`new` 一次做兩件事：**配置記憶體**，再**在那塊記憶體上建立物件**，最後回傳指向這個物件的**指標**。
```cpp
int* p = new int(42);
```
1. **Allocate (配置)**：在 Heap (堆積) 上要一塊大小足夠放 `int` 的記憶體。
2. **Construct (建構／初始化)**：把那塊記憶體初始化成 `42`；若型別是 class／struct，這一步會呼叫 Constructor (建構子)。
3. **Return (回傳)**：回傳那塊記憶體的位址，型別是 `int*`。

- **C++ 的「物件」不只是 class**：C++ 的 Object (物件) 是指「一塊有型別的記憶體」，所以 `new int` 建立的 `int` 也是物件。
- **這個物件沒有名字**：`p` 是 Stack (堆疊) 上的指標變數，真正的 `int` 物件在 Heap 上、沒有名字，**只能透過指標找到它**。若先 `p = nullptr;` 而沒有 `delete`，就再也找不到它 → Memory Leak (記憶體洩漏)。
- **生命週期由你控制**：

| | 一般變數 `int a = 5;` | `new int(5)` |
|---|---|---|
| 位置 | Stack | Heap |
| 何時消失 | 離開所在範圍時自動消失 | **直到你 `delete` 為止** |

- **初始化的差別**：
```cpp
new int;       // 有建立物件，但值是垃圾值（未初始化）
new int();     // 值初始化成 0
new int(7);    // 7
new int[5];    // 5 個 int，都是垃圾值
new int[5]{};  // 5 個 int，全部是 0
```
- **與 `delete` 對應**：`delete p;` 也是兩步，順序與 `new` 相反：先 Destroy (解構，class 會呼叫 Destructor (解構子))，再釋放記憶體。
- **與 Java／Python 的差別**：Java 的 `new` 物件由 Garbage Collector (垃圾回收) 自動回收；C++ 沒有垃圾回收，**每個 `new` 都必須有一個對應的 `delete`**。現代 C++ 通常改用 `std::vector` 或 `std::unique_ptr`，讓釋放自動發生。

### `delete`：Free One Variable (釋放單一變數)
```cpp
int* p = new int(5);
delete p;                 // 釋放 heap 記憶體，防止 Memory Leak (記憶體洩漏)
p = nullptr;              // 避免 Dangling Pointer (懸置指標)
cout << (p == nullptr);   // 1
```
- `delete` 只釋放記憶體，指標本身仍存舊位址 → **delete 後立刻設為 `nullptr`**。

### `new[]`：Allocate Dynamic Array (配置動態陣列)
```cpp
double* arr = new double[3];   // new Type[size]; size 可為使用者輸入或變數
for (int i = 0; i < 3; i++)
    arr[i] = i * 1.5;          // 用一般的 index (索引) 存取
cout << arr[2];                // 3
delete[] arr;
```

### `delete[]`：Free Dynamic Array (釋放動態陣列)
```cpp
int* a = new int[2]{1, 2};     // C++11 可直接初始化
delete[] a;                    // new[] 配置的一定要用 delete[]
a = nullptr;
cout << (a == nullptr);        // 1
```
- ⚠️ **`new` ↔ `delete`、`new[]` ↔ `delete[]` 必須配對**，Mismatch (不配對) 是 Undefined Behavior (未定義行為)。
- 陣列用完一定要釋放。

### Memory Leak (記憶體洩漏)
```cpp
void leak() {
    int* p = new int(5);   // never freed：函式結束後 p 消失，這塊記憶體再也找不到
}
```
- **Definition (定義)**：失去對已配置記憶體的存取權卻沒有釋放它，持續消耗 System Resource (系統資源)。
- **Real Impact (實際影響)**：程式變慢，Long-running App (長時間執行的程式) 可能 Crash (當機)。

### Accessing Dynamic Arrays (存取動態陣列)
```cpp
int* arr = new int[3]{1, 2, 3};
cout << arr[1];            // 2；arr[3] 越界！
delete[] arr;
```
- 與靜態陣列相同用 `arr[i]` 讀寫；**超出 Bounds (邊界) 為 Undefined Behavior (未定義行為)**，且動態陣列沒有 `sizeof` 可求長度，要自己記住大小 `n`。

### Review: Pointer Arithmetic (複習：指標運算)
```cpp
int a[3] = {10, 20, 30};
int* p = a;
cout << *(p + 2);          // 30
```
- `p + n` 移到第 n 個元素，`*(p + n)` 等同 `arr[n]`；只在**同一塊配置的記憶體**內安全（詳見 W13）。

### Allocating Arrays in Functions (在函式中配置陣列)
```cpp
int* makeArr(int n) { return new int[n]; }   // 回傳 T*

int* arr = makeArr(3);     // allocate array
delete[] arr;              // caller (呼叫者) 負責釋放
cout << "done";            // done
```
- 回傳 heap 位址是安全的（不像回傳區域變數位址，見 W13 Returning Pointers）。
- **Clear Ownership (所有權清楚)**：要在註解／文件寫明「誰負責 delete」。

### Dynamic 2D Arrays (動態二維陣列)
```cpp
int rows = 2, cols = 3;
int** m = new int*[rows];              // ① 先配置 row pointers (列指標陣列，a.k.a. pointer list)
for (int i = 0; i < rows; i++)
    m[i] = new int[cols];              // ② 再配置每一列
m[1][2] = 7;                           // 用法同二維陣列
cout << "ok";

for (int i = 0; i < rows; i++)         // 釋放順序相反：
    delete[] m[i];                     // ① 先釋放每一列
delete[] m;                            // ② 再釋放指標陣列
m = nullptr;
```
記憶體示意：
```text
  m (int**)        row pointers (int*)       each row (int)
┌────────┐       ┌────────┐       ┌────┬────┬────┐
│   ●────┼─────► │ m[0] ●─┼─────► │    │    │    │
└────────┘       ├────────┤       └────┴────┴────┘
                 │ m[1] ●─┼─────► ┌────┬────┬────┐
                 └────────┘       │    │    │ 7  │
                                  └────┴────┴────┘
```
- 這就是 W13 的 `int**` 應用：`m` 指向「指標陣列」，每個元素再指向一列。
- 若先 `delete[] m`，就找不到各列位址 → Memory Leak (記憶體洩漏)。

### Dynamic C-Strings (動態 C 風格字串)
```cpp
int n = 20;
char* buf = new char[n];   // 手動配置字元緩衝區，常搭配 cin.getline(buf, n)
strcpy(buf, "Hello");      // <cstring>
cout << buf;               // Hello
delete[] buf;              // 用完要釋放
```

### User-Defined Type: `struct` (使用者自訂型別：結構)
```cpp
struct Person {
    char name[20];
    int age;
};                         // ⚠️ 結尾分號不能漏

Person p = {"Amy", 20};
cout << p.age;             // 20
```
- **Purpose (目的)**：把相關資料 Group (組合) 成一個自訂型別，像一筆 Mini Record (小型紀錄)。
- **Default Behavior (預設行為)**：`struct` 的 Member (成員) 預設為 `public`，可直接存取。

#### 補充：為什麼使用 struct 不用加 `new`？
在 C++ 裡，**建立物件不一定要用 `new`**。`new` 只是其中一種方式，意思是「把物件放在 Heap (堆積)，而且由我自己管理它的生命週期」。

```cpp
Person p = {"Amy", 20};              // ① 直接宣告：物件在 Stack (堆疊)
Person* q = new Person{"Dave", 25};  // ② new：物件在 Heap (堆積)
delete q;
```
| | `Person p = {...};` | `new Person{...}` |
|---|---|---|
| 物件在哪 | Stack | Heap |
| 得到什麼 | **物件本身**，有名字 `p` | **指標** `Person*`，物件沒有名字 |
| 存取 | `p.age` | `q->age` |
| 何時消失 | 離開範圍時**自動**消失 | 直到你 `delete` |
| 需要 delete？ | 不用 | 一定要 |

- 第 ① 種寫法和 `int a = 5;` 是同一回事：`struct` 是自訂型別，用法和 `int`、`double` 一樣，宣告就會建立物件。寫 `int a = 5;` 不會寫 `new int`，寫 `Person p;` 也不用寫 `new Person`。
- **為什麼會覺得「應該要 new」？** 可能是受 Java、C#、JavaScript 影響。這些語言的 class 物件**一律放在 Heap**，變數只是參考，所以一定要 `new`：
  ```java
  Person p = new Person();   // Java：class 物件一定要 new
  Person p;                  // 只宣告了一個「參考」，沒有物件（null）
  ```
  C++ 則讓你選擇：物件可以直接當變數放在 Stack，也可以用 `new` 放在 Heap。
- **什麼時候才需要 `new`？**
  - 大小要到執行期才知道：`new Person[n];`（`n` 為使用者輸入）。
  - 物件要活得比函式久：例如函式建立物件交給呼叫者（如本週 `makearr()`）。
  - 物件很大：Stack 空間有限，超大陣列可能造成 Stack Overflow (堆疊溢位)。
- 其他情況**優先用一般宣告**，比較簡單，也不會忘記 `delete`；需要動態大小時，現代 C++ 也比較常用 `vector<Person>`，它內部會幫你 `new`/`delete`。

### Declaring & Using struct (宣告與使用結構)
```cpp
Person p = {"Alice", 30};  // Initializer List (初始化列表) {...}
cout << p.name;            // Alice；用 dot (.) 存取成員
p.age = 31;                // 也可個別指定
```

### Arrays of Structs (結構陣列)
```cpp
Person c[2] = {{"Bob", 20}, {"Ivy", 21}};   // 2 Persons
for (int i = 0; i < 2; ++i)
    cout << c[i].name << endl;              // Bob / Ivy
```
- 每個元素都是一個 struct，適合做 List (清單)、Table (表格)；用迴圈存取 `c[i].member`。

### Pointers and Structs (指標與結構)
```cpp
Person* p = new Person{"Dave", 25};   // Dynamic Struct Allocation (動態配置單一結構)
cout << p->name;                      // Dave；指標用 -> 存取
delete p;
```
- `p->name` 等同 `(*p).name`（見 W13 Struct Pointers）。

#### 補充：用 `->` 讀取 struct 陣列內的物件
關鍵是先判斷：**目前拿到的是「struct 本身」還是「指向 struct 的指標」**。struct 本身用 `.`，指標用 `->`。

**情況一：指標指向 struct 陣列**（最常見，如 `new Person[n]` 或陣列名稱退化成指標）
```cpp
Person* arr = new Person[3]{{"Amy", 20}, {"Bob", 21}, {"Ivy", 22}};

cout << arr[1].name;       // Bob   ① arr[1] 是 struct 本身 → 用 .
cout << (arr + 1)->name;   // Bob   ② arr + 1 是指標 → 用 ->
cout << (*(arr + 1)).name; // Bob   ③ 先解參考成 struct，再用 .

delete[] arr;
```
三種寫法完全等價，因為 `arr[i]` 等同 `*(arr + i)`（都是 struct），而 `p->x` 等同 `(*p).x`。

| 運算式 | 型別 | 存取成員 |
|---|---|---|
| `arr` | `Person*` | `arr->name`（第 0 個元素） |
| `arr + i` | `Person*` | `(arr + i)->name` |
| `arr[i]` | `Person` | `arr[i].name` |

⚠️ 常見錯誤：
- `arr[i]->name`：編譯錯誤，`arr[i]` 已經是 struct 本身，不是指標。
- `arr + i->name`：優先順序錯誤，`->` 會先結合，必須寫成 `(arr + i)->name`。

**情況二：用指標走訪 struct 陣列**（`->` 最自然的用法）
```cpp
Person people[3] = {{"Amy", 20}, {"Bob", 21}, {"Ivy", 22}};

for (Person* p = people; p < people + 3; ++p)
    cout << p->name << " " << p->age << "\n";
```
- `++p` 每次往後移一個 `Person` 的大小（不是 1 byte），剛好指到下一筆。

**情況三：Array of Pointers (指標陣列)**：陣列的每個元素**本身就是指標**，`arr[i]` 是指標，要用 `->`
```cpp
Person* list[2];                   // 2 個 Person*
list[0] = new Person{"Dave", 25};
list[1] = new Person{"Eve", 30};

cout << list[1]->name;             // Eve   list[1] 是 Person* → 用 ->

for (int i = 0; i < 2; i++)
    delete list[i];                // 每個都要個別 delete
```

**三種情況對照**
| 宣告 | `x[i]` 的型別 | 讀成員 |
|---|---|---|
| `Person arr[3];` | `Person` | `arr[i].name` |
| `Person* arr = new Person[3];` | `Person` | `arr[i].name` 或 `(arr+i)->name` |
| `Person* arr[3];`（指標陣列） | `Person*` | `arr[i]->name` |

判斷方法：看 `x[i]` 的型別，是 struct 就用 `.`，是指標就用 `->`。

#### 補充：`Type arr[3]` vs. `Type* arr[3]`
差別在**陣列格子裡放的東西**：`Type arr[3]` 每格放**物件本身**；`Type* arr[3]` 每格放**指標（位址）**，物件在別的地方。

記憶體示意（以 `Person` 為例）：
```text
Person arr[3];                       ← 3 個 Person 連續排在一起
┌──────────┬──────────┬──────────┐
│ Amy, 20  │ Bob, 21  │ Ivy, 22  │
└──────────┴──────────┴──────────┘

Person* arr[3];                      ← 3 個指標連續排在一起，物件在別處
┌────────┬────────┬────────┐
│   ●    │   ●    │ nullptr│
└───┼────┴───┼────┴────────┘
    ▼        ▼
┌─────────┐ ┌─────────┐
│ Amy, 20 │ │ Bob, 21 │              ← 各自用 new 建立（或指向既有變數）
└─────────┘ └─────────┘
```

| | `Person arr[3];` | `Person* arr[3];` |
|---|---|---|
| 每格存什麼 | `Person` 物件 | `Person*` 位址 |
| 宣告時有物件嗎？ | **有**，3 個物件已建立 | **沒有**，只有 3 個指標（內容是垃圾值） |
| 讀成員 | `arr[i].name` | `arr[i]->name` |
| 每格大小 | `sizeof(Person)` | `sizeof(Person*)`，通常 8 bytes |
| 可以是「空的」嗎？ | 不行，每格都是物件 | 可以，設成 `nullptr` 表示沒有物件 |
| 需要 delete？ | 不用 | 若是 `new` 出來的，每格都要 `delete` |

```cpp
// ① 物件陣列：宣告完就能用
Person a[3] = {{"Amy", 20}, {"Bob", 21}, {"Ivy", 22}};
cout << a[0].name;              // Amy

// ② 指標陣列：要先讓每個指標指向物件才能用
Person* b[3] = {nullptr, nullptr, nullptr};   // 先初始化，避免垃圾指標
b[0] = new Person{"Amy", 20};
b[1] = &a[1];                   // 也可以指向既有物件（這個不用 delete）
cout << b[0]->name;             // Amy
if (b[2]) cout << b[2]->name;   // 空的就跳過
delete b[0];                    // 只 delete 用 new 建立的
```

**指標陣列的用途**
- **可以留空位**：用 `nullptr` 表示「這格沒有資料」。
- **交換／排序比較快**：只交換指標（8 bytes），不必搬動整個大型 struct。
- **多個陣列共用同一個物件**：不同指標指向同一物件，改一次大家都看得到。
- **動態二維陣列**：本週的 `int** m = new int*[rows];` 就是動態版的指標陣列，每格指向一列。

**別跟 `Type (*arr)[3]` 搞混**
```cpp
Person* arr[3];     // 指標陣列：3 個 Person*（[] 優先於 *）
Person (*arr)[3];   // 陣列指標：1 個指標，指向「含 3 個 Person 的陣列」
```
- 讀法：從變數名稱往外讀，`[]` 比 `*` 優先。`*arr[3]` → arr 是含 3 個元素的陣列，元素是指標；`(*arr)[3]` → arr 是一個指標，指向含 3 個元素的陣列。後者課程中很少用，認得就好。

#### 補充：`int* arr[3]` 與 `Person* arr[3]` 的資料結構相同嗎？
**記憶體佈局相同，型別不同。**

相同：都是「3 個位址」排在一起。不管 `Person` 多大，`Person*` 都只存一個位址。
```text
int* arr[3];             Person* arr[3];
┌──────┬──────┬──────┐   ┌──────┬──────┬──────┐
│ addr │ addr │ addr │   │ addr │ addr │ addr │
└──────┴──────┴──────┘   └──────┴──────┴──────┘
 8 B    8 B    8 B        8 B    8 B    8 B
```
```cpp
cout << sizeof(int*)     << " " << sizeof(Person*);      // 8 8   （64 位元系統）
cout << sizeof(int* [3]) << " " << sizeof(Person* [3]);  // 24 24
```
（嚴格來說 C++ 標準沒有保證所有指標型別一樣大，但一般電腦上都是 4 或 8 bytes。）

不同：型別告訴編譯器「位址指向的那塊記憶體要怎麼解讀」。

| | `int* arr[3]` | `Person* arr[3]` |
|---|---|---|
| `*arr[i]` 得到 | `int` | `Person` |
| 存取方式 | `*arr[i]` | `arr[i]->name`、`arr[i]->age` |
| `arr[i] + 1` 移動多少 | `sizeof(int)`，通常 4 bytes | `sizeof(Person)` |
| 能否互相指定 | ✗ | ✗ |

```cpp
int x = 5;
Person p{"Amy", 20};

int*    a[3] = {&x};
Person* b[3] = {&p};

cout << *a[0];          // 5
cout << b[0]->name;     // Amy
// a[0] = &p;           // ❌ 編譯錯誤：不能把 Person* 放進 int*
// cout << a[0]->age;   // ❌ int 沒有成員
```
- **結論**：資料結構相同（含 3 個指標的陣列）；型別不同，決定解參考後得到什麼、能不能用 `->`、指標運算一次移動幾個 bytes。
- 這就是 W13 的 Type Safety (型別安全)：位址本身只是數字，型別讓編譯器知道怎麼正確使用它。`void*` 是例外：只有位址、沒有型別資訊，所以不能直接解參考，必須先轉型。

### Dynamic Arrays of Structs (動態結構陣列)
```cpp
Person* arr = new Person[2];          // 執行期決定筆數 new Person[n];
arr[0].age = 22; arr[1].age = 23;     // 用 arr[i].member 修改欄位
cout << arr[1].age;                   // 23
delete[] arr;                         // 一個 delete[] 釋放全部
```
- `arr[i]` 是 struct 本身（不是指標），所以用 `.` 而非 `->`。

### `enum`：Custom Named Constants (列舉：自訂具名常數)
```cpp
enum Color { RED, GREEN, BLUE };      // 預設從 0 開始：RED=0, GREEN=1, BLUE=2
Color c = GREEN;
cout << c;                            // 1
```
- ⚠️ 投影片寫成 `enum Color = { ... };`，正確語法**沒有 `=`**。
- **Purpose (目的)**：用可讀的名稱取代 Magic Number (魔術數字)，記錄狀態／選項。
- 可指定值：`enum Level { LOW = 1, MID = 5, HIGH = 10 };`
- 補充：C++11 的 `enum class Color { RED, GREEN };` 為 Scoped Enum (具範圍列舉)，要寫 `Color::RED`，且不會自動轉成 `int`，更 Type-safe (型別安全)。

### `typedef` / `using`：Type Aliases (型別別名)
```cpp
typedef int* IntPtr;       // 舊式寫法
// using IntPtr = int*;    // C++11 現代寫法（較直觀：新名稱 = 原型別）
IntPtr p = new int(5);
cout << *p;                // 5
delete p;
```
- 簡化冗長型別，讓指標型別更易讀；別名不是新型別，只是另一個名字。
- 好處之一：`IntPtr a, b;` 兩個都是 `int*`（避開 W13 的 `int* a, b;` 陷阱）。

### Struct + Enum + Dynamic Memory (綜合應用)
```cpp
struct Score { char name[20]; int grade; };
Score* list = new Score[2];
list[0].grade = 90;
cout << list[0].grade;     // 90
delete[] list;             // 結束時釋放整個結構陣列
```
- 實用 Data Model (資料模型)：Grade Sheet (成績表)、Employee List (員工名單) = struct + 動態陣列。

### Boundary Checks & Safety (邊界檢查與安全)
```cpp
int* p = new int(8);
if (p) { cout << *p; }     // 8；存取前確認不是 nullptr
delete p;
p = nullptr;               // 之後再 delete nullptr 是安全的（不做事）
```
- **Free Exactly Once (只釋放一次)**：不可 Double Delete (重複釋放)，否則為 Undefined Behavior (未定義行為)。

### Memory Management Best Practices (記憶體管理最佳實務)
- **One-to-One Rule (一對一規則)**：每個 `new` 對應一個 `delete`；每個 `new[]` 對應一個 `delete[]`。
- **Prefer Standard Containers (優先使用標準容器)**：用 `std::vector` 取代 Raw Pointer (原始指標)，自動管理記憶體（自學）。
```cpp
#include <vector>
vector<int> v = {1, 2, 3};
cout << v[1];              // 2
v.push_back(4);            // 自動長大，不用手動 new/delete
```

### Dynamic UDT in a Function (在函式中建立動態 UDT)
```cpp
Score* makearr(int n) { return new Score[n]; }   // 函式內配置結構陣列

Score* s = makearr(2);     // create 2-element array
s[0].grade = 80;
cout << s[0].grade;        // 80
delete[] s;                // caller 稍後釋放
```
- **Clear Ownership (所有權清楚)**：文件寫明呼叫者要負責 `delete[]`。

### Common Dynamic Array Pitfalls (常見動態陣列陷阱)
| 錯誤 | 說明 |
|---|---|
| 對 `new[]` 的記憶體用 `delete` | 必須用 `delete[] arr;` |
| Losing Pointer (遺失指標) | 沒 delete 就改指標 → Memory Leak (記憶體洩漏) |
| Writing out of Bounds (越界寫入) | Memory Corruption (記憶體毀損) |
| Forgetting to Initialize Heap Arrays (忘記初始化) | `new int[n]` 內容是垃圾值；可用 `new int[n]()` 或 `new int[n]{}` 歸零 |
| Mixing `char[]` and `string` (混用) | 例如 `char name[20]` 不能用 `=` 指定字串，要用 `strcpy` |
| Uninitialized Struct Fields (未初始化的結構欄位) | 讀到垃圾值 |
```cpp
int* arr = new int[5];
// 漏了 delete[] arr;
arr = nullptr;             // leakage：原本那 5 個 int 再也找不回來
```

### Quick Try (練習)
- **#1 Dynamic Growing Array (動態成長陣列)**：從大小 5 的動態 `int` 陣列開始 → 讀整數直到輸入 `-1` → 陣列滿了就配置**兩倍大**的新陣列、複製舊資料、釋放舊記憶體後繼續 → 結束後印出所有值 → 用 `delete[]` 釋放。
  ```text
  Enter: -1
  Stored: n/a

  Enter: 3 7 2 5 8 9 -1
  Stored: 3 7 2 5 8 9
  ```
  核心步驟（擴容）：
  ```cpp
  if (size == cap) {
      int* bigger = new int[cap * 2];
      for (int i = 0; i < size; i++) bigger[i] = arr[i];   // copy old data
      delete[] arr;                                        // free old memory
      arr = bigger;
      cap *= 2;
  }
  arr[size++] = x;
  ```
- **#2 Dynamic Array of Structs (動態結構陣列)**：給定 `struct Book { char title[30]; int price; };` → 動態配置 3 個 `Book` → 輸入每本書的 title 與 price（title 含空白，用 `cin.getline`）→ 印出書單 → `delete[]` 釋放。
  ```text
  C++ Basics ($320)
  Happy Life ($500)
  Modern Review ($275)
  ```

### Summary (本週重點回顧)
- **Dynamic Memory Essentials (動態記憶體要點)**：理解 `new`、`delete`、`new[]`、`delete[]`；避免 Leak (洩漏)、Double Delete (重複釋放) 與 Invalid Access (無效存取)。
- **User-Defined Types (使用者自訂型別)**：用 `struct`、`enum`、Type Alias (型別別名) 建模資料；結合 UDT 與動態陣列建立彈性的資料結構。
- **Practical Skills (實務技能)**：在執行期建立動態表格／清單；清楚且安全地管理 Lifetime (生命週期) 與 Ownership (所有權)。

### Dynamic Memory Cheat Sheet (動態記憶體速查)
| 語法 | 意義 |
|---|---|
| `T* p = new T(v);` / `delete p;` | 配置／釋放單一物件 |
| `T* a = new T[n];` / `delete[] a;` | 配置／釋放動態陣列 |
| `new T[n]{}` | 配置並歸零初始化 |
| `T** m = new T*[r];` + 每列 `new T[c]` | 動態二維陣列（反向釋放） |
| `p = nullptr;` | 釋放後避免懸置指標 |
| `struct S { ... };` | 自訂結構型別 |
| `s.member` / `p->member` | 變數存取 / 指標存取 |
| `enum E { A, B };` | 具名整數常數（從 0 起） |
| `typedef T* TP;` / `using TP = T*;` | 型別別名 |

---

## Appendix: Header Files (附錄：常用標頭檔速查)

| Header File (標頭檔) | 提供內容 |
|---|---|
| `<iostream>` | `cin`、`cout`、`cerr`、`endl`、`getline` |
| `<string>` | `string`、`stoi`、`stod`、`to_string` |
| `<stdexcept>` | `invalid_argument`、`out_of_range` |
| `<cstring>` | `strlen`、`strcpy`、`strncpy`、`strcat`、`strncat`、`strcmp`、`strncmp`、`strstr` |
| `<cstdio>` | `sprintf`、`remove`、`rename` |
| `<iomanip>` | `setw`、`setfill`、`setprecision`、`put_time` |
| `<iostream>`（Manipulators） | `fixed`、`scientific`、`defaultfloat`、`left`、`right`、`internal`、`boolalpha`、`showpos`、`noshowpos`、`hex`、`oct`、`dec`、`showbase` |
| `<fstream>` | `ifstream`、`ofstream`、`fstream`、`ios::in/out/app/binary` |
| `<sstream>` | `stringstream`、`str()` |
| `<cmath>` | `pow`、`sqrt`、`log`、`log10`、`fabs`、`sin/cos/tan`、`floor/ceil/round`、`M_PI` |
| `<cstdlib>` | `rand`、`srand`、`abs`、`atoi`、`atof` |
| `<ctime>` | `time`、`time_t`、`tm`、`localtime` |
| `<random>` | `mt19937`、`uniform_int_distribution`、`uniform_real_distribution`、`normal_distribution` |
| `<algorithm>` | `max`、`min`、`swap` |
| `<vector>` | `vector`、`push_back`、`size` |
| `<climits>` | `INT_MAX`、`INT_MIN` |
