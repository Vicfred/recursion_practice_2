// Given an array, A of N integers,
// print all the nonempty subsequences of it
// that are sorted in strictly-increasing order.
#include <cstdint>
#include <iostream>
#include <vector>

using namespace std;

void increasingSubsequences(const vector<int64_t> &a, vector<int64_t> &current,
                            int64_t idx) {
  for (int64_t i = idx; i < static_cast<int64_t>(a.size()); ++i) {
    if (current.empty() || a[i] > current.back()) {
      current.push_back(a[i]);
      for (int64_t num : current) {
        cout << num << " ";
      }
      cout << endl;
      increasingSubsequences(a, current, i + 1);
      current.pop_back();
    }
  }
}

int main() {
  int64_t n;
  cin >> n;

  vector<int64_t> a(n);
  for (int64_t i = 0; i < n; ++i) {
    cin >> a[i];
  }

  vector<int64_t> current;
  increasingSubsequences(a, current, 0);

  return 0;
}
