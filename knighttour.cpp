#include <iostream>
#include <iomanip>
using namespace std;

#define N 8   // Change board size if you want

// Possible moves for a knight
int moveX[8] = { 2, 1, -1, -2, -2, -1, 1, 2 };
int moveY[8] = { 1, 2, 2, 1, -1, -2, -2, -1 };

// Check if move is valid
bool isSafe(int x, int y, int sol[N][N]) {
    return (x >= 0 && x < N && y >= 0 && y < N && sol[x][y] == -1);
}

// Recursive function to find Knight’s Tour
bool solveKnight(int x, int y, int moveCount, int sol[N][N]) {
    if (moveCount == N * N)    // All squares visited
        return true;

    for (int i = 0; i < 8; i++) {
        int nextX = x + moveX[i];
        int nextY = y + moveY[i];

        if (isSafe(nextX, nextY, sol)) {
            sol[nextX][nextY] = moveCount;

            if (solveKnight(nextX, nextY, moveCount + 1, sol))
                return true;

            sol[nextX][nextY] = -1;   // Backtrack
        }
    }
    return false;
}

// Driver function
int main() {
    int sol[N][N];

    // Initialize board with -1
    for (int i = 0; i < N; i++)
        for (int j = 0; j < N; j++)
            sol[i][j] = -1;

    // Knight starts at 0,0
    sol[0][0] = 0;

    if (!solveKnight(0, 0, 1, sol)) {
        cout << "No solution exists";
    } else {
        cout << "Knight's Tour Solution:\n\n";
        for (int i = 0; i < N; i++) {
            for (int j = 0; j < N; j++)
                cout << setw(2) << sol[i][j] << " ";
            cout << endl;
        }
    }

    return 0;
}