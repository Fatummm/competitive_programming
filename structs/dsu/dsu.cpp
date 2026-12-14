#include <vector>

class DSU {
public:

  DSU(int n): parent(n, -1), sizes(n, 1), number_of_sets(n) {}

  bool isSimilar(int x, int y) {
    return getRoot(x) == getRoot(y);
  }

  void Unite(int x, int y) {
    if (getRoot(x) == getRoot(y)) return;
    if (sizes[x] > sizes[y]) swap(x, y);
    int root = getRoot(y);
    parent[x] = root;
    sizes[y] += sizes[x];
    --number_of_sets;
  }

  int countSets() {
    return number_of_sets;
  }

private:
  vector<int> parent;
  vector<int> sizes;
  int number_of_sets;

  int getRoot(int x) {
    if (parent[x] == -1) {
      return x;
    }
    int root = getRoot(parent[x]);
    parent[x] = root;
    return root;
  }
};