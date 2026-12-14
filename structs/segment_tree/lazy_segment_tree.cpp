#include <vector>
#include <cmath>

using namespace std;

class SegmentTree {
public:

  SegmentTree(int n): n(n), s(n*4), bonus(n*4, -1) {}

  int get(int l, int r) {
    return get(0, 0, n, l, r);
  }

  void add(int l, int r, int val) {
    add(0, 0, n, l, r, val);
  }

  void add(int p, int x) {
    add(0, 0, n, p, p + 1, x);
  }

private:
  int n;
  vector<int> s;
  vector<int> bonus;

  void push(int t, int tl, int tr) {
    if (bonus[t] == -1) return;
    int tc = (tr + tl) / 2;
    bonus[2*t+1] = bonus[t];
    bonus[2*t+2] = bonus[t];
    s[2*t+1] = bonus[t]*(tc-tl);
    s[2*t+2] = bonus[t]*(tr-tc);
    bonus[t] = -1;
  }

  int get(int t, int tl, int tr, int l, int r) {
    if (tr == r && tl == l) {
      return s[t];
    }
    push(t, tl, tr);

    int tc = (tr + tl) / 2;
    int ans = 0;
    if (l < tc) {
      ans += get(2*t+1, tl, tc, l, min(tc, r));
    }
    if (tc < r) {
      ans += get(2*t+2, tc, tr, max(l, tc), r);
    }
    return ans;
  }

  void add(int t, int tl, int tr, int l, int r, int val) {
    if (tr == r && tl == l) {
      s[t] = val * (tr - tl);
      bonus[t] = val;
      return;
    }
    push(t, tl, tr);
    int tc = (tr + tl) / 2;
    if (l < tc) {
      add(2*t+1, tl, tc, l, min(r, tc), val);
    }
    if (tc < r) {
      add(2*t+2, tc, tr, max(l, tc), r, val);
    }
    s[t] = s[2*t+1] + s[2*t+2];
  }
};