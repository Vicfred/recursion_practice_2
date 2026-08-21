// We have N persons and you have to print
// all possible combinations of R persons.
#include <algorithm>
#include <cstdint>
#include <iostream>
#include <string>
#include <vector>

using namespace std;

void choose(int64_t n, int64_t r, const vector<string> &names,
            vector<string> &current, int64_t start) {
  // We already got out r elements.
  if (r == 0) {
    for (const string &name : current) {
      cout << name << " ";
    }
    cout << endl;
    return;
  }
  // Early pruning.
  if (n - start < r) {
    return;
  }
  for (int64_t i = start; i < n; ++i) {
    current.push_back(names[i]);
    choose(n, r - 1, names, current, i + 1);
    current.pop_back();
  }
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
  choose(n, r, names, current, 0);

  return 0;
}
