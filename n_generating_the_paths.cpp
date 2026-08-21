// Generate all paths in a grid with labels.
#include <cstdint>
#include <iostream>
#include <vector>

using namespace std;

void paths(int64_t row, int64_t col, vector<int64_t> &current,
           const vector<vector<int64_t>> &A) {
  current.push_back(A[row - 1][col - 1]);

  if (row == 1 && col == 1) {
    for (int64_t i = static_cast<int64_t>(current.size()) - 1; i >= 0; --i) {
      cout << current[i] << " ";
    }
    cout << endl;

    current.pop_back();
    return;
  }

  // Move left.
  if (col > 1) {
    paths(row, col - 1, current, A);
  }

  // Go up.
  if (row > 1) {
    paths(row - 1, col, current, A);
  }

  // Restore current to exactly what it was before entering this call.
  current.pop_back();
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
  paths(n, m, current, A);

  return 0;
}
