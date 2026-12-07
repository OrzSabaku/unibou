#include <bits/stdc++.h>
using namespace std;
#define rep(i, n) for (int i = 0; i < (n); i++)
#define all(ary) (ary).begin(), (ary).end()

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int N, Y;
  cin >> N >> Y;

  for (int i = 0; i <= N; i++) {
    for (int j = 0; j <= N; j++) {
      int k = N - i - j;
      if (k < 0) {
        continue;
      }
      if (10000 * i + 5000 * j + 1000 * k == Y) {
        cout << format("{} {} {}", i, j, k) << endl;
        return 0;
      }
    }
  }

  cout << "-1 -1 -1" << endl;

  return 0;
}
