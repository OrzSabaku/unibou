#include <bits/stdc++.h>
#include <vector>
using namespace std;
#define rep(i, n) for (int i = 0; i < (n); i++)
#define all(ary) (ary).begin(), (ary).end()
using ll = long long;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int N, Q;
  cin >> N >> Q;

  vector<int> L(N), R(N);
  rep(i, N) { cin >> L[i] >> R[i]; }
  ranges::sort(L);
  ranges::sort(R);

  auto f = [](const vector<int> &a, int x) {
    return ranges::upper_bound(all(a), x) - a.begin();
  };

  rep(i, Q) {
    int S, E;
    cin >> S >> E;
    int ans = 0;
    ans += f(R, S);
    ans += N - f(L, E - 1); // 擬似的にlower_boundにする-1．
    cout << ans << '\n';
  }
  return 0;
}
