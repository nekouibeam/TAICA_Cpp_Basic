#include <fstream>
#include <iostream>
#include <string>

using namespace std;

// returns true if the player moved, false if a wall blocked the step
bool Move(char maze[][50], char cmd, int* pr, int* pc) {
    int nr = *pr;
    int nc = *pc;

    if (cmd == 'U') {
        nr--;
    } else if (cmd == 'D') {
        nr++;
    } else if (cmd == 'L') {
        nc--;
    } else if (cmd == 'R') {
        nc++;
    } else {
        return false;
    }

    if (maze[nr][nc] == '#') {
        return false;
    }

    *pr = nr;
    *pc = nc;
    return true;
}

void PrintMaze(char maze[][50], int n, int m, int pr, int pc) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if (i == pr && j == pc) {
                cout << 'P';
            } else {
                cout << maze[i][j];
            }
        }
        cout << '\n';
    }
}

int main() {
    string filename;
    if (!(cin >> filename)) {
        return 0;
    }

    ifstream fin(filename);
    if (!fin.is_open()) {
        cerr << "Failed to open file: " << filename << '\n';
        return 1;
    }

    int n = 0;
    int m = 0;
    fin >> n >> m;

    char maze[50][50];
    int pr = 0;
    int pc = 0;

    for (int i = 0; i < n; i++) {
        string label;
        int rowNum = 0;
        string rowStr;
        fin >> label >> rowNum >> rowStr;

        int rowIdx = rowNum - 1;
        for (int j = 0; j < m; j++) {
            if (rowStr[j] == 'P') {
                pr = rowIdx;
                pc = j;
                maze[rowIdx][j] = '.';
            } else {
                maze[rowIdx][j] = rowStr[j];
            }
        }
    }
    fin.close();

    bool hasCoin = false;
    char cmd;
    while (cin >> cmd) {
        bool moved = Move(maze, cmd, &pr, &pc);

        if (!moved) {
            cout << "You hit a wall!\n";
        } else if (maze[pr][pc] == '$') {
            hasCoin = true;
            maze[pr][pc] = '.';
            cout << "You picked up a coin!\n";
        }

        PrintMaze(maze, n, m, pr, pc);
        cout << '\n';

        if (moved && hasCoin && maze[pr][pc] == 'E') {
            cout << "You win!\n";
            break;
        }
    }

    return 0;
}
