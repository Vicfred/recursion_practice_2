// Given an array, A of N integers,
// print the length of the longest increasing subsequence.
#include <algorithm>
#include <cstdint>
#include <iostream>
#include <vector>

using namespace std;

int64_t LIS(const vector<int64_t> &a, int64_t idx) {
  // The subsequence containing only a[idx] always has length 1.
  int64_t maxima = 1;

  // Try every earlier element that could precede a[idx].
  for (int64_t i = 0; i < idx; ++i) {
    if (a[i] < a[idx]) {
      maxima = max(maxima, 1 + LIS(a, i));
    }
  }

  return maxima;
}

int main() {
  int64_t n;
  cin >> n;

  vector<int64_t> a(n);
  for (int64_t i = 0; i < n; ++i) {
    cin >> a[i];
  }

  int64_t maxima = 1;
  for (int64_t i = 0; i < n; ++i) {
    maxima = max(maxima, LIS(a, i));
  }

  cout << maxima << endl;

  return 0;
}
