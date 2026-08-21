// Given an integer number, N and you have to print 
// all sequences of length N ,of zeros and ones.
#include <cstdint>
#include <iostream>

using namespace std;

void binary_sequences(int64_t n, string current) {
  if (static_cast<int64_t>(current.size()) == n) {
    cout << current << endl;
    return;
  }

  current.push_back('0');
  binary_sequences(n, current);
  current.pop_back();

  current.push_back('1');
  binary_sequences(n, current);
  current.pop_back();
}

int main () {
  int64_t t;
  cin >> t;

  while(t--) {
    int64_t n;
    cin >> n;
    binary_sequences(n, "");
  }

  return 0;
}
