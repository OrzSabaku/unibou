#include <bits/stdc++.h>
using namespace std;
#define rep(i, n) for (int i = 0; i < (n); i++)

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int A, B, C, X;
  cin >> A;
  cin >> B;
  cin >> C;
  cin >> X;

  int counter = 0;
  for (int kiri = 0; kiri <= A; kiri++) {
    for (int ouka = 0; ouka <= B; ouka++) {
      for (int kikka = 0; kikka <= C; kikka++) {
        if (kiri * 500 + ouka * 100 + kikka * 50 == X) {
          counter++;
        }
      }
    }
  }

  cout << counter << endl;

  return 0;
}
