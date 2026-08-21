// Generate all paths in a labeled grid using backtracking.
#include <algorithm>
#include <cstdint>
#include <iostream>
#include <vector>

using namespace std;

void paths(int64_t row, int64_t col,
           const vector<vector<int64_t>> &A,
           vector<int64_t> &current,
           vector<vector<int64_t>> &allPaths) {
  int64_t n = static_cast<int64_t>(A.size());
  int64_t m = static_cast<int64_t>(A[0].size());

  // current already contains A[row][col].
  if (row == n - 1 && col == m - 1) {
    allPaths.push_back(current);
    return;
  }

  // Move down.
  if (row + 1 < n) {
    current.push_back(A[row + 1][col]);
    paths(row + 1, col, A, current, allPaths);
    current.pop_back();
  }

  // Move right.
  if (col + 1 < m) {
    current.push_back(A[row][col + 1]);
    paths(row, col + 1, A, current, allPaths);
    current.pop_back();
  }
}

int main() {
  int64_t n, m;
  cin >> n >> m;

  vector<vector<int64_t>> A(n, vector<int64_t>(m));

  for (int64_t i = 0; i < n; ++i) {
    for (int64_t j = 0; j < m; ++j) {
      cin >> A[i][j];
    }
  }

  vector<int64_t> current;
  vector<vector<int64_t>> allPaths;

  // paths(0, 0) expects the current cell to already be in current.
  current.push_back(A[0][0]);
  paths(0, 0, A, current, allPaths);

  sort(allPaths.begin(), allPaths.end());

  for (const auto &path : allPaths) {
    for (const auto &value : path) {
      cout << value << " ";
    }
    cout << endl;
  }

  return 0;
}
