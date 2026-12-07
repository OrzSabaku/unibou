#include <bits/stdc++.h>
using namespace std;
#if __has_include(<atcoder/all>)
#include <atcoder/all>
using namespace atcoder;
#endif

int main(int argc, char *argv[]) {
  double A, B;
  cin >> A >> B;

  double sum = 0;
  for (int counter = 0; A > 0; A /= 2) {
    sum += A;
    counter++;
    if (sum >= B) {
      cout << counter << endl;
      return 0;
    }
  }

  cout << -1 << endl;
  return 0;
}
