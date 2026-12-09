# HOMEWORK02 : MAZE WALKER 實作計畫

本文件根據 [FPC_F26_HW2.pdf](file:///C:/C++/HW2/FPC_F26_HW2.pdf) 規格撰寫，說明 C++ 迷宮步行程式的架構設計、核心函式實作細節、狀態處理規則及測試驗證計畫。

---

## 1. 需求與規格總覽

- **實作風格**：使用 `using namespace std;`。
- **輸入來源**：
  1. 迷宮檔案（檔名由 `cin` 輸入，例如 `maze_01.txt` 或 `maze_02.txt`）：
     - 依補充備註，因系統無法並存兩個 `maze.txt`，故兩份測試資料分別命名為 [maze_01.txt](file:///C:/C++/HW2/maze_01.txt) 與 [maze_02.txt](file:///C:/C++/HW2/maze_02.txt)。程式開始時先透過 `cin >> filename;` 讓使用者輸入欲讀取的檔名，再以 `ifstream` 開啟該檔案。
     - 第一行為兩個整數 $n$（列數）與 $m$（行數），範圍為 $3 \le n \le 50$、$3 \le m \le 50$。
     - 接下來 $n$ 行格式為 `Row <row_number> <m個字元>`（例如 `Row 4 ###P#E####`）。
     - **注意**：各列不一定依序排列，需依據 `<row_number>`（1-indexed）放到正確的位置。
     - 地圖字元定義：`#`（牆壁）、`.`（空地）、`P`（起點，恰好一個）、`$`（金幣，恰好一個）、`E`（出口，恰好一個），且最外圍四邊皆為 `#`。
  2. 標準輸入（`cin`）：
     - 讀完檔名並載入迷宮後，玩家每次輸入一個方向指令字元：`U`（上）、`D`（下）、`L`（左）、`R`（右）。
- **輸出規範**：
  - 每次指令後：
    1. 若撞牆，輸出 `You hit a wall!`；若撿到金幣，輸出 `You picked up a coin!`；一般移動或踏上未解鎖出口則無狀態訊息。
    2. 輸出目前 $n \times m$ 地圖（玩家目前位置以 `P` 顯示，覆蓋但不抹除底層地磚字元如 `E`）。
    3. 輸出一行空白行。
  - 當玩家已取得金幣且站上 `E` 時，在印出該步地圖與空白行後，輸出 `You win!` 並結束程式。
- **強制函式介面**：
  ```cpp
  // returns true if the player moved, false if a wall blocked the step
  bool Move(char maze[][50], char cmd, int* pr, int* pc);

  void PrintMaze(char maze[][50], int n, int m, int pr, int pc);
  ```

---

## 2. 資料結構與狀態設計

| 變數名稱 | 型別 | 說明 |
| :--- | :--- | :--- |
| `maze` | `char[50][50]` | 儲存迷宮底層地形（僅含 `#`、`.`、`$`、`E`；起點 `P` 在讀取後應轉為 `.`） |
| `n`, `m` | `int` | 迷宮列數與行數（$3 \le n, m \le 50$） |
| `pr`, `pc` | `int` | 玩家目前所在的 0-indexed 列與行座標 |
| `hasCoin` | `bool` | 玩家是否已撿取金幣，初始為 `false` |
| `cmd` | `char` | 玩家從 `cin` 輸入的移動指令（`U`/`D`/`L`/`R`） |
| `filename` | `string` | 玩家從 `cin` 輸入的迷宮檔名（如 `maze_01.txt` / `maze_02.txt`） |

> **關鍵設計點**：讀取地圖時找到 `'P'` 並記錄 `(pr, pc)` 後，務必將 `maze[pr][pc]` 改為 `'.'`，否則玩家離開起點後，原本起點位置仍會殘留 `'P'`。相對地，`'$'` 在撿取時才改為 `'.'`；`'E'` 則永遠保留在 `maze` 中，顯示時由 `PrintMaze` 暫時以 `'P'` 遮蓋。

---

## 3. 實作步驟拆解

### 步驟一：輸入檔名並讀取迷宮檔案
1. 宣告 `string filename;`，使用 `cin >> filename;` 讀取使用者輸入的檔案名稱。
2. 使用 `<fstream>` 的 `ifstream fin(filename);` 開啟檔案（若開檔失敗應輸出錯誤訊息並結束）。
3. 讀取 `n` 與 `m`。
4. 迴圈執行 `n` 次，每次讀取：
   - 字串 `label`（讀掉 `"Row"`）
   - 整數 `rowNum`（1-indexed 列號，目標索引為 `rowIdx = rowNum - 1`）
   - 字串 `rowStr`（長度為 `m` 的該列內容）
5. 將 `rowStr[j]` 寫入 `maze[rowIdx][j]`（$0 \le j < m$）：
   - 若 `rowStr[j] == 'P'`，設定 `pr = rowIdx`、`pc = j`，並將 `maze[rowIdx][j] = '.'`。

### 步驟二：實作 `Move` 函式
```cpp
bool Move(char maze[][50], char cmd, int* pr, int* pc)
```
1. 根據 `*pr`、`*pc` 計算目標座標 `(nr, nc)`：
   - `'U'`：`nr = *pr - 1`
   - `'D'`：`nr = *pr + 1`
   - `'L'`：`nc = *pc - 1`
   - `'R'`：`nc = *pc + 1`
2. 檢查目標地磚 `maze[nr][nc]`：
   - 因題目保證最外圍皆為 `'#'`，且玩家初始在迷宮內部，移動一格不會超出陣列邊界。
   - 若 `maze[nr][nc] == '#'`：不修改 `*pr` 與 `*pc`，直接回傳 `false`。
   - 否則：更新 `*pr = nr;`、`*pc = nc;`，回傳 `true`。

### 步驟三：實作 `PrintMaze` 函式
```cpp
void PrintMaze(char maze[][50], int n, int m, int pr, int pc)
```
1. 使用雙層迴圈走訪 `i = 0 .. n-1` 與 `j = 0 .. m-1`：
   - 若 `i == pr && j == pc`，輸出 `'P'`。
   - 否則輸出 `maze[i][j]`。
2. 每列結束輸出換行 `'\n'`。
3. **介面責任區分**：`PrintMaze` 專注印出 $n \times m$ 地圖本身（$n$ 行），每步之後的額外空白行由主迴圈印出（避免若評測系統單獨呼叫單元測試 `PrintMaze` 時格式不符）。

### 步驟四：實作主遊戲迴圈 (`main`)
在 `while (cin >> cmd)` 中依序執行：
1. 呼叫 `bool moved = Move(maze, cmd, &pr, &pc);`
2. 狀態判斷與訊息輸出：
   - 若 `!moved`：輸出 `"You hit a wall!\n"`。
   - 若 `moved` 且 `maze[pr][pc] == '$'`：
     - 設定 `hasCoin = true;`
     - 將地磚改為空地 `maze[pr][pc] = '.';`
     - 輸出 `"You picked up a coin!\n"`
3. 印出地圖與空白行：
   - 呼叫 `PrintMaze(maze, n, m, pr, pc);`
   - 輸出 `'\n'`（題目要求的每步結尾空白行）。
4. 勝利判定：
   - 若 `moved && hasCoin && maze[pr][pc] == 'E'`：
     - 輸出 `"You win!\n"`
     - `break;` 結束迴圈。

---

## 4. 邊界條件與注意事項

1. **列號亂序問題**：不可假設輸入第 $i$ 行就是第 $i$ 列，必須依照 `Row <k>` 中的 `k - 1` 寫入 `maze`。
2. **先踩 `E` 再撿 `$` 的情境**：如 [maze_02.txt](file:///C:/C++/HW2/maze_02.txt) 所示，玩家在未拿金幣前走上 `E` 時不應結束遊戲，且玩家離開 `E` 後地圖仍應顯示 `E`。
3. **撞牆後的狀態**：撞牆時玩家位置不變，但依然要印出 `You hit a wall!`、完整地圖與一個空白行（參考 PDF Sample Output 1）。
4. **指令間空白/換行**：使用 `cin >> cmd` 會自動跳過換行與空白字元，不受 `\r\n` 或多餘空白影響。
5. **檔案名稱與輸入順序**：程式改由 `cin >> filename;` 讀取檔名，不再寫死 `"maze.txt"`；執行測試時先輸入 `maze_01.txt`（或 `maze_02.txt`），再接續輸入該測資的移動指令（或以輸入重導將檔名置於第一行）。
6. **題目勘誤備註**：PDF 第 2 頁 Output 說明中的 `player\x27s` 為原文轉義字元筆誤，實際意義為 `player's`（不影響程式輸出文字，程式需印出的字串為 `You hit a wall!`、`You picked up a coin!` 與 `You win!`）。

---

## 5. 編譯與測試驗證計畫

預計建立主程式檔案（例如 `main.cpp` 或依作業繳交規範命名）後，執行以下驗證：

1. **編譯檢查**：
   - 使用 `g++ -std=c++17 -Wall -Wextra -O2 main.cpp -o maze_walker.exe`，確認零編譯警告與錯誤。
2. **Sample Testcase 1 驗證**（對應 [maze_01.txt](file:///C:/C++/HW2/maze_01.txt)）：
   - 輸入序列：檔名 `maze_01.txt`，接著指令 `R`, `D`, `R`, `R`, `U`
   - 驗證項目：第 1 步印出 `You hit a wall!`、第 2 步起點恢復為 `.`、第 3 步印出 `You picked up a coin!`、第 5 步印出 `You win!`。
3. **Sample Testcase 2 驗證**（對應 [maze_02.txt](file:///C:/C++/HW2/maze_02.txt)）：
   - 輸入序列：檔名 `maze_02.txt`，接著指令 `R`, `R`, `D`, `L`, `R`, `U`
   - 驗證項目：第 2 步站上 `E` 無反應且未獲勝、第 3 步離開 `E` 後 `E` 仍保留在地圖上、第 4 步撿取金幣、第 6 步回到 `E` 後印出 `You win!`。
4. **亂序 `Row` 額外測資驗證**：
   - 自行構造一組 `Row` 順序打亂（例如 `Row 10` 在前、`Row 1` 在後）且包含 $3 \times 3$ 最小尺寸或非正方形（如 $5 \times 8$）的測試檔，確認讀取與位置對應正確。
