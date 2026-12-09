#include <bits/stdc++.h>
using namespace std;
#define rep(i, n) for (long long i = 0; i < (n); i++)
#define all(ary) (ary).begin(), (ary).end()

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  long long N;
  cin >> N;
  vector<vector<int>> A(N, vector<int>(3));
  rep(i, N) cin >> A[i][0] >> A[i][1] >> A[i][2];

  long long x, y, stat;
  stat = x = y = 0;

  for (auto &record : A) {
    long long l1 = abs(record[1] - x) + abs(record[2] - y);
    if (l1 > record[0] - stat) {
      cout << "No" << endl;
      return 0;
    }
    long long turn = record[0] - stat - l1;
    if (turn % 2 != 0) {
      cout << "No" << endl;
      return 0;
    }
    stat = record[0];
    x = record[1];
    y = record[2];
  }

  cout << "Yes" << endl;

  return 0;
}
