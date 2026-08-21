// Given string S print all nonempty subsequences of it.
#include <cstdint>
#include <iostream>
#include <string>

using namespace std;

void subsequences(const string &s, string current, int64_t idx) {
  for (int64_t i = idx; i < static_cast<int64_t>(s.size()); ++i) {
    string next = current + s[i];

    cout << next << endl;

    subsequences(s, next, i + 1);
  }
}

int main() {
  string S;
  cin >> S;

  subsequences(S, "", 0);

  return 0;
}
