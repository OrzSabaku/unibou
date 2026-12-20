#include <bits/stdc++.h>
using namespace std;
#define rep(i, n) for (int i = 0; i < (n); i++)
#define all(ary) (ary).begin(), (ary).end()
#define ll long long

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int N, M;
  cin >> N >> M;

  set<set<int>> SS;
  rep(i, M) {
    int A, B;
    cin >> A >> B;
    SS.insert({A, B});
  }

  cout << SS.size() << endl;
  return 0;
}
