#include <vector>

class FenwickTree {
public:

  FenwickTree(int n): n(n), v(n+1, 0) {}

  int get(int l, int r) {
    return getPrefSum(r) - getPrefSum(l);
  }

  void add(int idx, int val) {
    idx++;
    while (idx <= n) {
      v[idx] += val;
      idx = (idx | (idx - 1)) + 1;
    }
  }

private:
  int n;
  vector<int> v;

  int getPrefSum(int idx) {
    int ans = 0;
    while (idx != 0) {
      ans += v[idx];
      idx = (idx & (idx - 1));
    }
    return ans;
  }
};