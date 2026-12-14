#include <vector>

class VeniceArray {
public:
  VeniceArray(int n) :
    timer(1)
    , full(0)
    , full_update(0)
    , array(n, 0)
    , last_updated(n, 0)
    {}

  void set(int idx, int x) {
    last_updated[idx] = timer++;
    array[idx] = x;
  }

  void setAll(int x) {
    full_update = timer++;
    full = x;
  }

  int get(int idx) {
    if (last_updated[idx] > full_update) {
      return array[idx];
    } else {
      return full;
    }
  }

private:
  int timer;
  int full;
  int full_update;
  vector<int> array;
  vector<int> last_updated;
};