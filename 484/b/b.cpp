#include <bits/stdc++.h>
using namespace std;

int main(int argc, char *argv[]) {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int N;
  cin >> N;
  vector<int> balls(N);

  for (int i = 0; i < N; i++) {
    cin >> balls[i];
  }

  sort(balls.begin(), balls.end());

  if (balls[N - 1] != 9) {
    cout << -1 << endl;
    return 0;
  }

  cout << balls[0] << endl;

  return 0;
}
