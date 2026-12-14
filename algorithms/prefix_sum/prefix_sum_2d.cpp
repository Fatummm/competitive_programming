#include <vector>

using namespace std;

vector<vector<int>> getPrefSum2D(const vector<vector<int>>& v) {
  vector<vector<int>> pref(v.size() + 1, vector<int>(v.front().size() + 1, 0));
  for (size_t i = 0; i < v.size(); ++i) {
    for (size_t j = 0; j < v[i].size(); ++j) {
      pref[i+1][j+1] = pref[i+1][j] + pref[i][j+1] - pref[i][j] + v[i][j];
    }
  }
  return pref;
}

// half-intervals
int getSum2D(const vector<vector<int>>& pref, int x1, int y1, int x2, int y2) {
  return pref[x2][y2] - pref[x1][y2] - pref[x2][y1] + pref[x1][y1];
}