#include <bits/stdc++.h>
using namespace std;
#if __has_include(<atcoder/all>)
#include <atcoder/all>
using namespace atcoder;
#endif

int main(int argc, char *argv[]) {
  double A, B;

  cin >> A >> B;
  cout << (A * 2.54 > B ? "A" : "B") << endl;
  return 0;
}
