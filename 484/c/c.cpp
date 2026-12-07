#include <bits/stdc++.h>
using namespace std;
#define rep(i, n) for (int i = 0; i < (n); i++)

int main() {
  int n;
  cin >> n;
  vector<int> a(n), b(n);
  rep(i, n) cin >> a[i];
  rep(i, n) cin >> b[i];

  if (a == b) {
    cout << "Yes" << endl;
    return 0;
  }

  rep(i, 2) {
    while (a.back() == b.back()) {
      a.pop_back();
      b.pop_back();
    }

    reverse(a.begin(), a.end());
    reverse(b.begin(), b.end());
  }

  n = a.size();
  rep(ri, 2) {
    bool ok = a.back() == b[0];
    rep(i, n - 1) {
      if (a[i] != b[i + 1]) {
        ok = false;
      }
    }
    if (ok) {
      cout << "Yes\n";
      return 0;
    }

    reverse(a.begin(), a.end());
    reverse(b.begin(), b.end());
  }

  return 0;
  cout << "No\n";

  return 0;
}
