// Given string S print all nonempty subsequences of it.
#include <cstdint>
#include <iostream>
#include <string>

using namespace std;

void subsequences(string s, string current, int64_t idx) {
  if (idx == static_cast<int64_t>(s.size())) {
    if (current == "") {
      return;
    }
    cout << current << endl;
    return;
  }
  subsequences(s, current, idx + 1);
  subsequences(s, current + s[idx], idx + 1);
}

int main() {
  string S;
  cin >> S;

  subsequences(S, "", 0);

  return 0;
}
