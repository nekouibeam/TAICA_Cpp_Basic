#include <iostream>
using namespace std;

void CreateInitialPlayfield(char[10][10]);
bool isFull(const char[10]);
void PrintPlayfield(const char[10][10]);

int main() {
    char playfield[10][10];
    CreateInitialPlayfield(playfield);

    // Two pointers: read scans rows bottom-up, write is where the next kept row goes
    int write = 9;
    for (int read = 9; read >= 0; --read) {
        if (!isFull(playfield[read])) {          // not full: keep it
            if (write != read) {
                for (int k = 0; k < 10; ++k) {
                    playfield[write][k] = playfield[read][k];
                }
            }
            --write;
        }
        // full: skip it (cleared), write stays
    }

    // fill rows 0..write with empty cells
    for (int r = write; r >= 0; --r) {
        for (int k = 0; k < 10; ++k) {
            playfield[r][k] = '.';
        }
    }

    PrintPlayfield(playfield);
    return 0;
}

// The function reads given playfield from input.
void CreateInitialPlayfield(char playfield[10][10]) {
    for (int i = 0; i < 10; ++i) {
        for (int j = 0; j < 10; ++j) {
            cin >> playfield[i][j];
        }
    }
}

// The function checks whether the line of playfield passed into it is full.
bool isFull(const char line[10]) {
    for (int i = 0; i < 10; ++i) {
        if (line[i] == '.') {
            return false;
        }
    }
    return true;
}

// The function displays the playfield passed into it.
void PrintPlayfield(const char playfield[10][10]) {
    for (int i = 0; i < 10; ++i) {
        for (int j = 0; j < 10; ++j) {
            cout << playfield[i][j];
        }
        cout << '\n';
    }
}