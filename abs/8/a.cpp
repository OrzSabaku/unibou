#include <bits/stdc++.h>
using namespace std;
#define rep(i, n) for (int i = 0; i < (n); i++)
#define all(ary) (ary).begin(), (ary).end()

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int N;
  cin >> N;

  vector<int> A(N);
  rep(i, N) { cin >> A[i]; }

  // なんとなくソートとユニークはニコイチだと思ってきたから
  // なんとなく書いたんだけど，これユニークだけで成立しない？
  // ↑
  // 成立しなかった
  ranges::sort(A);
  auto ret = ranges::unique(A);
  A.erase(all(ret));

  cout << A.size() << endl;

  return 0;
}
