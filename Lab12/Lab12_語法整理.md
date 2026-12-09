# Lab 12 指標語法整理（EXERCISE 12-1 & 12-2）

---

## 一、共用基礎語法

### 1. 取址運算子 `&` 與 取值（解參考）運算子 `*`

```cpp
int n = 10;
int *p = &n;   // p 存放 n 的位址

cout << &n;    // n 的位址
cout << p;     // p 的值 = n 的位址
cout << *p;    // p 指向的變數 → 10
*p = 60;       // 透過指標修改 n，n 變成 60
```

| 寫法 | 意義 |
|------|------|
| `int *p;` | 宣告一個指向 int 的指標 |
| `&n` | 取得變數 `n` 的位址 |
| `*p` | 取得 `p` 所指向的值（解參考） |
| `&p` | 指標變數 `p` 本身的位址 |

### 2. 陣列名稱就是指向第一個元素的指標

```cpp
int arr[3] = {2, 3, 5};
int *p1 = arr;        // 等同 p1 = &arr[0]

cout << *p1;          // 2
cout << *(p1 + 1);    // 3   （等同 arr[1]）
p1 = arr + 2;
cout << *p1;          // 5
```

> 重點：`*(arr + i)` 等價於 `arr[i]`。

### 3. 陣列傳入函式（以指標接收）

```cpp
int* findMin(int* arr, int N);     // 12-1
bool isPalindrome(int* arr, int N); // 12-2

int arr[100];
findMin(arr, N);      // 傳入陣列名稱即可（會轉成指向首元素的指標）
```

### 4. 讀入輸入資料（N 與 N 個整數）

```cpp
int N;
cin >> N;
int arr[100];               // 1 ≤ N ≤ 100
for (int i = 0; i < N; i++)
    cin >> arr[i];          // main 中可以用索引
```

---

## 二、EXERCISE 12-1：找最小值 / 最大值

### 1. 回傳型別為指標的函式

```cpp
int* findMin(int* arr, int N) {
    int* minPtr = arr;      // 先假設第一個元素是最小
    // ...
    return minPtr;          // 回傳「指向最小元素」的指標
}
```

### 2. 用指標走訪陣列（不可用 `arr[i]`）

```cpp
int* end = arr + N;                 // 指向最後一個元素「的下一格」
for (int* p = arr; p < end; p++) {  // p++ → 指標移到下一個元素
    // *p 就是目前元素的值
}
```

| 語法 | 說明 |
|------|------|
| `arr + N` | 陣列尾端後一格的位址（當作結束條件） |
| `p++` | 指標往後移一個元素（移動 `sizeof(int)` bytes） |
| `p < end` | 指標可以比較大小（同一陣列內） |
| `*p` | 目前位置的元素值 |

### 3. 比較值、更新指標（處理「第一次出現」）

```cpp
if (*p < *minPtr)   // 用「嚴格小於」→ 相同值不更新，保留第一次出現
    minPtr = p;     // 指標賦值：讓 minPtr 改指向 p 所指的元素

if (*p > *maxPtr)   // 最大值同理，用「嚴格大於」
    maxPtr = p;
```

> ⚠️ 若寫成 `<=` / `>=` 會變成回傳「最後一次出現」，不符題意。

### 4. 指標相減求索引（pointer arithmetic）

```cpp
int* minPtr = findMin(arr, N);
int index = minPtr - arr;   // 兩個指標相減 = 相差幾個元素 → 即索引
```

### 5. 輸出格式

```cpp
cout << "Minimum: " << *minPtr << " at index " << (minPtr - arr) << endl;
cout << "Maximum: " << *maxPtr << " at index " << (maxPtr - arr) << endl;
```

---

## 三、EXERCISE 12-2：回文陣列

### 1. 兩個指標：左端與右端

```cpp
int* left  = arr;          // 指向第一個元素
int* right = arr + N - 1;  // 指向最後一個元素（注意是 N - 1）
```

### 2. 雙指標往中間移動

```cpp
while (left < right) {     // 兩指標相遇或交錯就停止
    if (*left != *right)   // 比較兩指標所指的值
        return false;
    left++;                // 左指標往右
    right--;               // 右指標往左
}
return true;
```

| 語法 | 說明 |
|------|------|
| `arr + N - 1` | 最後一個元素的位址 |
| `left < right` | 指標比較，作為迴圈條件（N 為奇數時中間元素不必比） |
| `*left != *right` | 比較兩端的值 |
| `left++` / `right--` | 指標向中間移動 |

### 3. `bool` 函式與依結果輸出

```cpp
bool isPalindrome(int* arr, int N);   // 回傳 true / false

if (isPalindrome(arr, N))
    cout << "Palindrome" << endl;
else
    cout << "Not Palindrome" << endl;
```

---

## 四、限制提醒

- ❌ `findMin()` / `findMax()` 內不可使用 `arr[i]`，必須用指標走訪。
- ❌ 不可使用 STL 容器（如 `vector`）或演算法（如 `min_element`、`reverse`）。
- ✅ 12-2 必須使用 `left++`、`right--` 這類指標移動。
- ✅ 本題陣列為固定大小（≤100），不需要 `new` / `delete`；若改用 `int *arr = new int[N];` 動態配置，記得最後 `delete[] arr;`，避免 memory leak。

---

## 五、語法速查表

| 用途 | 語法 |
|------|------|
| 宣告指標 | `int *p;` |
| 取位址 | `p = &n;` |
| 解參考 | `*p` |
| 陣列首元素指標 | `int *p = arr;` |
| 第 i 個元素 | `*(arr + i)` |
| 最後一個元素 | `arr + N - 1` |
| 尾端後一格 | `arr + N` |
| 指標移動 | `p++`、`p--` |
| 指標比較 | `p < end`、`left < right` |
| 指標相減（求索引） | `ptr - arr` |
| 回傳指標的函式 | `int* f(int* arr, int N)` |
| 動態配置 / 釋放 | `new int[N]` / `delete[] p` |
