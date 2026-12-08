#include <bits/stdc++.h>
#include <regex>
using namespace std;
#define rep(i, n) for (int i = 0; i < (n); i++)
#define all(ary) (ary).begin(), (ary).end()

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  string S;
  cin >> S;
  reverse(all(S));
  regex pattern(R"(^(resare|remaerd|esare|maerd))");
  smatch match;

  auto current = S.cbegin();
  const auto end = S.cend();

  while (current != end) {
    if (regex_search(current, end, match, pattern,
                     regex_constants::match_continuous)) {
      current = match[0].second;
    } else {
      cout << "NO" << endl;
      return 0;
    }
  }

  cout << "YES" << endl;

  return 0;
}
