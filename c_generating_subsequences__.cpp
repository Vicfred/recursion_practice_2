// Given string S print all nonempty subsequences of it.
#include <algorithm>
#include <cstdint>
#include <iostream>
#include <string>
#include <vector>

using namespace std;

void subsequences(const string &s, string current, int64_t idx,
                  vector<string> &result) {
  if (idx == static_cast<int64_t>(s.size())) {
    if (!current.empty()) {
      result.push_back(current);
    }
    return;
  }

  // Skip s[idx].
  subsequences(s, current, idx + 1, result);

  // Take s[idx].
  current.push_back(s[idx]);
  subsequences(s, current, idx + 1, result);
  current.pop_back();
}

int main() {
  string s;
  cin >> s;

  vector<string> result;
  subsequences(s, "", 0, result);

  sort(result.begin(), result.end());

  for (const string &subsequence : result) {
    cout << subsequence << endl;
  }

  return 0;
}
