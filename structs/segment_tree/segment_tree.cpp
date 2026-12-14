#include <vector>
#include <cmath>

using namespace std;

class SegmentTree {
public:

  SegmentTree(int n): n(n), s(n*4, 0) {}

  int get(int l, int r) {
    return get(0, 0, n, l, r);
  }

  void add(int p, int x) {
    return add(0, 0, n, p, x);
  }

private:
  int n;
  vector<int> s;

  int get(int t, int tl, int tr, int l, int r) {
    if (l == tl && r == tr) {
      return s[t];
    }

    int tc = (tl + tr) / 2;
    int ans = 0;
    if (l < tc) {
      ans += get(2*t+1, tl, tc, l, min(tc, r));
    }

    if (tc < r) {
      ans += get(2*t+2, tc, tr, max(l, tc), r);
    }

    return ans;
  }

  void add(int t, int tl, int tr, int p, int x) {
    if (tl == p && tr - tl == 1) {
      s[t] = x;
      return;
    }

    int tc = (tl + tr) / 2;
    if (p < tc) {
      add(2*t+1, tl, tc, p, x);
    } else {
      add(2*t+2, tc, tr, p, x);
    }
    s[t] = s[2*t+1] + s[2*t+2];
  }
};