// Number of paths with restrictions.
#include <cstdint>
#include <iostream>
#include <vector>

using namespace std;

int64_t paths(const vector<vector<int64_t>> &A, int64_t row, int64_t col, vector<vector<char>> &visited) {
  int64_t n = static_cast<int64_t>(A.size());
  int64_t m = static_cast<int64_t>(A[0].size());

  if (row == n - 1 && col == m - 1) {
    return 1;
  }

  int64_t answer = 0;

  // Move down.
  if (row + 1 < n && A[row + 1][col] == 1 && !visited[row + 1][col]) {
    visited[row + 1][col] = true;
    answer += paths(A, row + 1, col, visited);
    visited[row + 1][col] = false;
  }

  // Move right.
  if (col + 1 < m && A[row][col + 1] == 1 && !visited[row][col + 1]) {
    visited[row][col + 1] = true;
    answer += paths(A, row, col + 1, visited);
    visited[row][col + 1] = false;
  }

  // Move up.
  if (row - 1 >= 0 && A[row - 1][col] == 1 && !visited[row - 1][col]) {
    visited[row - 1][col] = true;
    answer += paths(A, row - 1, col, visited);
    visited[row - 1][col] = false;
  }

  // Move left.
  if (col - 1 >= 0 && A[row][col - 1] == 1 && !visited[row][col - 1]) {
    visited[row][col - 1] = true;
    answer += paths(A, row, col - 1, visited);
    visited[row][col - 1] = false;
  }

  return answer;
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

  vector<vector<char>> visited(n, vector<char>(m, false));
  visited[0][0] = true;

  cout << paths(A, 0, 0, visited) << endl;

  return 0;
}
