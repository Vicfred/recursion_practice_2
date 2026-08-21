// Given a number n, find all binary sequences of
// length 2nsuch that the sum of first n bits
// are the same as the sum of last n bits.
#include <cstdint>
#include <iostream>

using namespace std;

void binary_sequences(int64_t n, string current) {
  if (static_cast<int64_t>(current.size()) == n) {
    int64_t left = 0;
    int64_t right = 0;
    for (int64_t i = 0; i < n / 2; ++i) {
      if (current[i] == '1') {
        left += 1;
      }
    }
    for (int64_t i = n / 2; i < n; ++i) {
      if (current[i] == '1') {
        right += 1;
      }
    }
    if (left == right) {
      cout << current << endl;
    }
    return;
  }
  binary_sequences(n, current + "0");
  binary_sequences(n, current + "1");
}

int main() {
  int64_t t;
  cin >> t;

  while (t--) {
    int64_t n;
    cin >> n;
    binary_sequences(2*n, "");
  }

  return 0;
}
