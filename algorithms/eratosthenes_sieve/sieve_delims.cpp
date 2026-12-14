#include <vector>

constexpr int N = 100'000 + 1;

vector<vector<int>> erat(N);


// erat[X] - all delimeters of X, sorted
// if erat[X].size() == 2, then X is prime
void resheto() {
  for (int i = 1; i < N; ++i) {
    for (int k = i; k < N; k += i) {
      erat[k].push_back(i);
    }
  }
}