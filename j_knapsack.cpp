// Knapsack.
#include <algorithm>
#include <cstdint>
#include <iostream>
#include <vector>

using namespace std;

int64_t knapsack(int64_t idx, int64_t capacity, const vector<int64_t> &w,
                 const vector<int64_t> &v) {
  int64_t n = static_cast<int64_t>(w.size());

  if (idx == n || capacity <= 0) {
    return 0;
  }

  if (w[idx] > capacity) {
    return knapsack(idx + 1, capacity, w, v);
  }

  return max(v[idx] + knapsack(idx + 1, capacity - w[idx], w, v),
             knapsack(idx + 1, capacity, w, v));
}

int main() {
  int64_t N, W;
  cin >> N >> W;

  vector<int64_t> w(N);
  vector<int64_t> v(N);
  for (int64_t i = 0; i < N; ++i) {
    cin >> w[i] >> v[i];
  }

  cout << knapsack(0, W, w, v) << endl;

  return 0;
}
