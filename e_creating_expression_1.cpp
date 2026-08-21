// Given numbers check if we can produce X.
#include <cstdint>
#include <iostream>
#include <vector>

using namespace std;

bool canCreate(const vector<int64_t> &a, int64_t current, int64_t idx, int64_t target) {
  if (idx == static_cast<int64_t>(a.size())) {
    return current == target;
  }

  return canCreate(a, current + a[idx], idx + 1, target)
    || canCreate(a, current - a[idx], idx + 1, target);
}

int main() {
  int64_t n, x;
  cin >> n >> x;

  vector<int64_t> a(n);
  for (int64_t i = 0; i < n; ++i) {
    cin >> a[i];
  }

  if (canCreate(a, a[0], 1, x)) {
    cout << "YES" << endl;
  } else {
    cout << "NO" << endl;
  }

  return 0;
}
