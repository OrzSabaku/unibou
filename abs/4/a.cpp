#include <bits/stdc++.h>
#include <vector>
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

  int counter = 0;
  while (ranges::all_of(A, [](int n) { return n % 2 == 0; })) {
    counter++;
    ranges::transform(A, A.begin(), [](int n) { return n / 2; });
  }
  cout << counter << endl;

  return 0;
}
