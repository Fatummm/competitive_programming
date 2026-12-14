constexpr int MOD = 1e9 + 7;

int factorial(int x) {
  if (x <= 1) return 1;
  return x * factorial(x-1) % MOD;
}