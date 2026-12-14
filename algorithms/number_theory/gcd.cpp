#include <algorithm>

int gcd(int a, int b) {
  while (b != 0) {
    a = a % b;
    std::swap(a, b);
  }
  return a;
}