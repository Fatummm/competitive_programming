#include <iostream>

int query(int x) {
  std::cout << x << '\n';
  std::cout.flush();
  int ans;
  std::cin >> ans;
  return ans;
}

int answer(int x) {
  std::cout << x << '\n';
  std::cout.flush();
}