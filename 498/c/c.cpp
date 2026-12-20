#include <bits/stdc++.h>
using namespace std;
#define rep(i, n) for (int i = 0; i < (n); i++)
#define all(ary) (ary).begin(), (ary).end()
#define ll long long

struct Interval {
  int start;
  int end;

  constexpr bool overlaps(const Interval &other) const {
    return max(start, other.start) < min(end, other.end);
  }
};

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int N, Q;
  cin >> N >> Q;
  vector<Interval> BOOKS(N);

  for (auto &book : BOOKS) {
    cin >> book.start >> book.end;
  }

  rep(i, Q) {
    Interval QUERY;
    cin >> QUERY.start >> QUERY.end;
    int vacant_rooms = 0;
    for (const auto &book : BOOKS) {
      if (!QUERY.overlaps(book)) {
        vacant_rooms++;
      }
    }
    cout << vacant_rooms << "\n";
  }

  return 0;
}
