# Lab 11 函式整理：EXERCISE 11-1 & 11-2

> 資料來源：`FPC_F26_Lab11.pdf`（Lab 11: Data Manipulation）

---

## 標頭檔總覽

| 標頭檔 | 用途 | 11-1 | 11-2 |
|---|---|:-:|:-:|
| `<iostream>` | `cout`、`cin`、`endl` | ✅ | ✅ |
| `<fstream>` | `ifstream` 讀檔 | ✅ | |
| `<string>` | `string`、`getline` | ✅ | |
| `<sstream>` | `istringstream` 拆解字串 | ✅ | |
| `<iomanip>` | `fixed`、`setprecision`、`showbase` | ✅ | ✅ |
| `<algorithm>` | `sort` | | ✅ |

---

## EXERCISE 11-1：Score Table

**任務**：從 `scores.txt` 讀 5 行，每行是「名字 + 不定數量的分數」，輸出名字、分數個數、平均（小數點後 1 位）。

### 1. `ifstream`（`<fstream>`）— 開啟輸入檔

```cpp
ifstream fin("scores.txt");
if (!fin) { /* 開檔失敗 */ }
```

- 用法和 `cin` 相同，只是來源換成檔案。
- 與 TASK 11-1 的 `ofstream fout("tmp.txt");`（寫檔）相對應。

### 2. `getline(istream&, string&)`（`<string>`）— 一次讀一整行

```cpp
string line;
getline(fin, line);          // line = "TA 85 91 77"
```

- 讀到換行為止（換行字元不會放進 `line`）。
- 題目固定 5 行，可用 `for (int i = 0; i < 5; ++i)`；也可用 `while (getline(fin, line))`。

### 3. `istringstream`（`<sstream>`）— 把一行字串當成輸入流拆解

```cpp
istringstream iss(line);
string name;
iss >> name;                 // 先取出名字

int score;
while (iss >> score) {       // 分數個數不固定 → 讀到失敗為止
    // 累加 sum、count++
}
```

- **關鍵**：`while (iss >> score)` 會在該行讀完時自動停止，解決「不知道有幾個分數」的問題（Hint 2）。

### 4. `fixed` 與 `setprecision(n)`（`<iomanip>`）— 控制小數位數

```cpp
cout << fixed << setprecision(1);
cout << name << " " << count << " " << avg << endl;   // TA 3 84.3
```

- `fixed`：使用定點表示法，`setprecision(1)` 才代表「小數點後 1 位」。
- 兩者皆為 **sticky**，設定一次後持續有效。

### ⚠️ 注意

- 平均要用浮點數除法：`double avg = static_cast<double>(sum) / count;`，避免整數除法截斷。
- 每一行都要重新建立 `istringstream`（或把 `sum`、`count` 歸零）。

---

## EXERCISE 11-2：Number Base Report

**任務**：讀 9 個整數，輸出
- `Sum`（十進位）
- `Median`（十六進位，排序後 index 4）
- `Range`（八進位，最大 − 最小）

### 1. `sort(first, last)`（`<algorithm>`）— 排序陣列

```cpp
int a[9];
for (int i = 0; i < 9; ++i) cin >> a[i];
sort(a, a + 9);              // 由小到大

int median = a[4];
int range  = a[8] - a[0];
```

### 2. `dec` / `hex` / `oct`（`<iostream>`）— 切換整數輸出進位

```cpp
cout << dec << sum;          // 十進位
cout << hex << median;       // 十六進位
cout << oct << range;        // 八進位
```

- **sticky**：切換後會一直保持，直到再切換（Hint 2）。
- 只對**整數**有效，對 `double` 沒有作用（Hint 4）。

### 3. `showbase`（`<iostream>` / `<ios>`）— 顯示進位前綴

```cpp
cout << showbase;            // 設定一次即可
cout << hex << 5;            // 0x5
cout << oct << 8;            // 010
```

- 十六進位加 `0x`、八進位加 `0`，十進位不加任何前綴。
- 取消可用 `noshowbase`。

### 輸出範例對照

| 項目 | 值 | 操作子 | 輸出 |
|---|---|---|---|
| Sum | 45 | `dec` | `Sum = 45` |
| Median | 5 | `hex` + `showbase` | `Median = 0x5` |
| Range | 8 | `oct` + `showbase` | `Range = 010` |

---

## 速查表

| 函式 / 操作子 | 標頭檔 | 功能 | 是否持續生效 | 使用於 |
|---|---|---|:-:|:-:|
| `ifstream fin("檔名")` | `<fstream>` | 開檔讀取 | — | 11-1 |
| `getline(fin, line)` | `<string>` | 讀取整行 | — | 11-1 |
| `istringstream iss(line)` | `<sstream>` | 字串轉輸入流 | — | 11-1 |
| `iss >> x` | `<sstream>` | 從字串流取值 | — | 11-1 |
| `fixed` | `<iomanip>`* | 定點小數表示 | ✅ | 11-1 |
| `setprecision(n)` | `<iomanip>` | 設定精度 | ✅ | 11-1 |
| `sort(a, a + n)` | `<algorithm>` | 排序 | — | 11-2 |
| `dec` / `hex` / `oct` | `<iostream>`* | 整數進位切換 | ✅ | 11-2 |
| `showbase` | `<iostream>`* | 顯示 `0x` / `0` 前綴 | ✅ | 11-2 |

\* `fixed`、`dec`、`hex`、`oct`、`showbase` 實際定義於 `<ios>`，引入 `<iostream>` 即可使用；講義將其歸類在 `<iomanip>` 格式化輸出的主題下。
