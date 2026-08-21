// Given an integer N, print all the permutations
// of length R of numbers from 1 to N.
#include <cstdint>
#include <iostream>
#include <vector>

using namespace std;

void permutations(int64_t n, int64_t r, vector<int64_t> &current, vector<char> &used) {
  if (static_cast<int64_t>(current.size()) == r) {
    for (int64_t x : current) {
      cout << x << " ";
    }
    cout << endl;
    return;
  }

  for (int64_t x = 1; x <= n; ++x) {
    if (used[x]) {
      continue;
    }

    // Choose x.
    used[x] = true;
    current.push_back(x);
    permutations(n, r, current, used);

    // Undo the choice.
    current.pop_back();
    used[x] = false;
  }
}

int main() {
  int64_t n, r;
  cin >> n >> r;

  vector<int64_t> current;
  vector<char> used(n + 1, false);
  permutations(n, r, current, used);

  return 0;
}
