#include <vector>

constexpr int N = 100'000 + 1;

vector<vector<int>> erat(N);

void resheto() {
  for (int i = 2; i < N; ++i) {
    if (!erat[i].empty()) continue;
    for (int k = i; k < N; k += i) {
      erat[k].push_back(i);
    } 
  }
}