#include <bits/stdc++.h>
using namespace std;
#define rep(i, n) for (int i = 0; i < (n); i++)

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int N;
  cin >> N;
  vector<int> A(N);
  for (auto &item : A) {
    cin >> item;
  }

  sort(A.begin(), A.end(), greater<int>());

  int alice = 0;
  for (size_t i = 0; i < N; i += 2) {
    alice += A.at(i);
  }

  int bob = 0;
  for (size_t i = 1; i < N; i += 2) {
    bob += A.at(i);
  }

  cout << alice - bob << endl;

  return 0;
}
