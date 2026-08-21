// Given an integer N, print all the permutations of 1 to N.
#include <cstdint>
#include <iostream>
#include <vector>

using namespace std;

void permutations(vector<int64_t> &p, int64_t idx) {
  if (idx == static_cast<int64_t>(p.size())) {
    for (int64_t x : p) {
      cout << x << " ";
    }
    cout << endl;
    return;
  }

  for (int64_t i = idx; i < static_cast<int64_t>(p.size()); ++i) {
    // Put p[i] in position idx.
    swap(p[idx], p[i]);

    permutations(p, idx + 1);

    // Restore the original arrangement.
    swap(p[idx], p[i]);
  }
}

int main() {
  int64_t n;
  cin >> n;

  vector<int64_t> p(n);
  for (int64_t i = 0; i < n; ++i) {
    p[i] = i + 1;
  }

  permutations(p, 0);

  return 0;
}
