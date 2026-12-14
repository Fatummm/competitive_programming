#include <set>

class VeniceSet: private set<int> {
public:

  void increment(int val) {
    add += val;
  }

  bool contains(int x) {
    return set<int>::contains(x - add);
  }

  void erase(int x) {
    set<int>::erase(x - add);
  }

  void insert(int x) {
    set<int>::insert(x - add);
  }

private:
  int add;
};