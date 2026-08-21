// All the ways to merge 2 sorted queues.
#include <cstdint>
#include <iostream>
#include <vector>

using namespace std;

void mergeQueues(const vector<int64_t> &a, const vector<int64_t> &b, int64_t i,
                 int64_t j, vector<int64_t> &current) {
  bool canTakeA = i < static_cast<int64_t>(a.size()) &&
                  (current.empty() || a[i] > current.back());
  bool canTakeB = j < static_cast<int64_t>(b.size()) &&
                  (current.empty() || b[j] > current.back());

  if (!canTakeA && !canTakeB) {
    for (const auto &num : current) {
      cout << num << " ";
    }
    if (!current.empty()) {
      cout << endl;
    }
    return;
  }

  // If both choices are possible, explore the smaller value first.
  if (canTakeA && canTakeB) {
    if (a[i] < b[j]) {
      current.push_back(a[i]);
      mergeQueues(a, b, i + 1, j, current);
      current.pop_back();

      current.push_back(b[j]);
      mergeQueues(a, b, i, j + 1, current);
      current.pop_back();
    } else {
      current.push_back(b[j]);
      mergeQueues(a, b, i, j + 1, current);
      current.pop_back();

      current.push_back(a[i]);
      mergeQueues(a, b, i + 1, j, current);
      current.pop_back();
    }
    return;
  }

  if (canTakeA) {
    current.push_back(a[i]);
    mergeQueues(a, b, i + 1, j, current);
    current.pop_back();
  }

  if (canTakeB) {
    current.push_back(b[j]);
    mergeQueues(a, b, i, j + 1, current);
    current.pop_back();
  }
}

int main() {
  int64_t n;
  cin >> n;
  vector<int64_t> a(n);

  for (int64_t i = 0; i < n; ++i) {
    cin >> a[i];
  }

  int64_t m;
  cin >> m;
  vector<int64_t> b(m);

  for (int64_t i = 0; i < m; ++i) {
    cin >> b[i];
  }

  vector<int64_t> current;
  mergeQueues(a, b, 0, 0, current);

  return 0;
}
