// We have N persons and you have to print
// all possible combinations of R persons.
#include <algorithm>
#include <cstdint>
#include <iostream>
#include <string>
#include <vector>

using namespace std;

void choose(int64_t n, int64_t r, int64_t idx, const vector<string> &names,
            vector<string> &current) {
  if (r == 0) {
    for (const auto &name : current) {
      cout << name << " ";
    }
    cout << endl;
    return;
  }

  if (idx == n) {
    return;
  }

  // Choose.
  current.push_back(names[idx]);
  choose(n, r - 1, idx + 1, names, current);
  current.pop_back();
  // Skip.
  choose(n, r, idx + 1, names, current);
}

int main() {
  int64_t n, r;
  cin >> n >> r;

  vector<string> names(n);
  for (int64_t i = 0; i < n; ++i) {
    cin >> names[i];
  }

  sort(names.begin(), names.end());

  vector<string> current;
  choose(n, r, 0, names, current);

  return 0;
}
