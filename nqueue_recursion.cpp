#include <iostream>
#include <vector>
using namespace std;

// Check if placing a queen at board[row][col] is safe
bool isSafe(vector<vector<int>> &board, int row, int col, int n) {
    // Check column
    for (int i = 0; i < row; i++)
        if (board[i][col] == 1)
            return false;

    // Check upper left diagonal
    for (int i = row - 1, j = col - 1; i >= 0 && j >= 0; i--, j--)
        if (board[i][j] == 1)
            return false;

    // Check upper right diagonal
    for (int i = row - 1, j = col + 1; i >= 0 && j < n; i--, j++)
        if (board[i][j] == 1)
            return false;

    return true;
}

// Recursively place queens row by row
bool solveNQueens(vector<vector<int>> &board, int row, int n) {
    // Base case: all queens placed
    if (row == n) {
        // Print solution
        for (auto &r : board) {
            for (int x : r)
                cout << x << " ";
            cout << endl;
        }
        cout << endl;
        return true;   // Continue to find more solutions
    }

    bool found = false;

    // Try placing queen in each column of this row
    for (int col = 0; col < n; col++) {
        if (isSafe(board, row, col, n)) {
            board[row][col] = 1;          // Choose
            found = solveNQueens(board, row + 1, n) || found;
            board[row][col] = 0;          // Backtrack
        }
    }

    return found;
}

int main() {
    int n;
    cout << "Enter value of N: ";
    cin >> n;

    vector<vector<int>> board(n, vector<int>(n, 0));

    if (!solveNQueens(board, 0, n))
        cout << "No solution exists\n";

    return 0;
}