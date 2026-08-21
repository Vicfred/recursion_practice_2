// Given a number n, find all binary sequences of
// length 2nsuch that the sum of first n bits
// are the same as the sum of last n bits.
#include <cstdint>
#include <iostream>

using namespace std;

void binary_sequences(int64_t n, string current, int64_t balance) {
  if (static_cast<int64_t>(current.size()) == 2 * n) {
    if (balance == 0) {
      cout << current << endl;
    }
    return;
  }

  int64_t position = static_cast<int64_t>(current.size());

  binary_sequences(n, current + "0", 0);

  if (position < n) {
    binary_sequences(n, current + "1", balance + 1);
  } else {
    binary_sequences(n, current + "1", balance - 1);
  }
}

int main() {
  int64_t t;
  cin >> t;

  while (t--) {
    int64_t n;
    cin >> n;
    binary_sequences(n, "", 0);
  }

  return 0;
}
