// Given numbers count the number of ways to create X.
#include <cstdint>
#include <iostream>
#include <vector>

using namespace std;

int64_t howManyWays(const vector<int64_t> &a, int64_t current, int64_t idx, int64_t target) {
  if (idx == static_cast<int64_t>(a.size())) {
    return current == target;
  }

  return howManyWays(a, current + a[idx], idx + 1, target)
    + howManyWays(a, current - a[idx], idx + 1, target);
}

int main() {
  int64_t n, x;
  cin >> n >> x;

  vector<int64_t> a(n);
  for (int64_t i = 0; i < n; ++i) {
    cin >> a[i];
  }

  cout << howManyWays(a, a[0], 1, x) << endl;

  return 0;
}
