int extendedGcd(int a, int b, int& x, int& y) {
  if (b == 0) {
    x = 1;
    y = 0;
    return a;
  }
  int nx, ny;
  int d = extendedGcd(b, a % b, nx, ny);
  x = ny;
  y = nx - ny * (a / b);
  return d;
}