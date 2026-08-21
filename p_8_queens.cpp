// Find the maximum sum among all valid 8-queens placements.
#include <algorithm>
#include <cstdint>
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

int64_t queens(const vector<vector<int64_t>> &A, vector<int64_t> &current) {
  int64_t row = static_cast<int64_t>(current.size());

  if (row == 8) {
    return 0;
  }

  int64_t maxima = -1;

  for (int64_t col = 0; col < 8; ++col) {
    if (validPosition(current, row, col)) {
      current.push_back(col);
      maxima = max(maxima, A[row][col] + queens(A, current));
      current.pop_back();
    }
  }

  return maxima;
}

int main() {
  int64_t t;
  cin >> t;

  while(t--) {
    vector<vector<int64_t>> A(8, vector<int64_t>(8));

    for (int64_t i = 0; i < 8; ++i) {
      for (int64_t j = 0; j < 8; ++j) {
        cin >> A[i][j];
      }
    }

    vector<int64_t> current;
    cout << queens(A, current) << endl;
  }

  return 0;
}
