// Generate all circular permutations starting
// with 1 where adjacent sums are prime.
#include <array>
#include <cstdint>
#include <iostream>
#include <utility>
#include <vector>

using namespace std;

bool isPrime(int64_t n) {
  static constexpr array<int64_t, 11> primes = {2, 3, 5, 7, 11, 13, 17, 19, 23, 29, 31};
  for (int64_t prime : primes) {
    if (n == prime) {
      return true;
    }
  }
  return false;
}

void permutations(int64_t idx, vector<int64_t> &p) {
  int64_t n = static_cast<int64_t>(p.size());

  if (idx == n) {
    if (isPrime(p[n - 1] + 1)) {
      for (int64_t i = 0; i < n; ++i) {
        cout << p[i] << " ";
      }
      cout << endl;
    }
    return;
  }

  for (int64_t i = idx; i < n; ++i) {
    swap(p[idx], p[i]);
    if (isPrime(p[idx] + p[idx - 1])) {
      permutations(idx + 1, p);
    }
    swap(p[idx], p[i]);
  }
}

int main() {

  int64_t n;
  cin >> n;

  vector<int64_t> p;
  for (int64_t i = 1; i <= n; ++i) {
    p.push_back(i);
  }

  permutations(1, p);

  return 0;
}
