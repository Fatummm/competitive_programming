#include <vector>

using namespace std;

vector<int> getPrefSum(const vector<int>& src) {
  vector<int> pref(src.size() + 1, 0);
  for (size_t i = 0; i < src.size(); ++i) {
    pref[i+1] = pref[i] + src[i];
  }
  return pref;
}

// [l, r)
int getSum(const vector<int>& prefSum, size_t l, size_t r) {
  return prefSum[r] - prefSum[l];
}