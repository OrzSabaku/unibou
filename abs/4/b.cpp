#include <bits/stdc++.h>
using namespace std;
#define rep(i, n) for (int i = 0; i < (n); i++)

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int N;
  cin >> N;
  int or_sum = 0;

  for (int i = 0; i < N; i++) {
    int A;
    cin >> A;
    or_sum |= A;
  }

  cout << __builtin_ctz(or_sum) << endl;
  return 0;
}
