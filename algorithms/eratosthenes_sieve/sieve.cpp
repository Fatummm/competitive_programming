#include <bitset>

constexpr int N = 100'000 + 1;

bitset<N> erat;

// X is prime if and only if erat[X] == 1
void resheto() {
  erat.set();
  erat.reset(0);
  erat.reset(1);
  for (int i = 2; i < N; ++i) {
    if (erat[i] == 0) continue;
    for (int k = i*i; k < N; k += i) {
      erat.reset(k);
    }
  }
}

