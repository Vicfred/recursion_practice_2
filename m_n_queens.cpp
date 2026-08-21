// Place N queens in a N*N board.
#include <cstdint>
#include <cstdlib>
#include <iostream>
#include <vector>

using namespace std;

bool validPosition(const vector<int64_t> &current, int64_t row, int64_t col) {
  for (int64_t previousRow = 0;
       previousRow < static_cast<int64_t>(current.size()); ++previousRow) {
    int64_t previousCol = current[previousRow];

    // Same column.
    if (previousCol == col) {
      return false;
    }

    // Same diagonal.
    if (abs(row - previousRow) == abs(col - previousCol)) {
      return false;
    }
  }

  return true;
}

void nQueens(int64_t n, vector<int64_t> &current) {
  int64_t row = static_cast<int64_t>(current.size());
  if (row == n) {
    for (int64_t i = 0; i < n; ++i) {
      for (int64_t j = 0; j < n; ++j) {
        if (j == current[i]) {
          cout << "Q";
        } else {
          cout << ".";
        }
      }
      cout << endl;
    }
    cout << endl;
    return;
  }

  for (int64_t col = 0; col < n; ++col) {
    if (!validPosition(current, row, col)) {
      continue;
    }

    // Place a queen at (row, col).
    current.push_back(col);

    nQueens(n, current);

    // Remove the queen and try another column.
    current.pop_back();
  }
}

int main() {
  int64_t n;
  cin >> n;

  vector<int64_t> current;
  nQueens(n, current);

  return 0;
}
