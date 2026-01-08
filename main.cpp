#include <algorithm>
#include <bit>
#include <chrono>
#include <cmath>
#include <cstdint>
#include <deque>
#include <iomanip>
#include <iostream>
#include <limits>
#include <map>
#include <numeric>
#include <queue>
#include <ranges>
#include <set>
#include <sstream>
#include <stack>
#include <string>
#include <tuple>
#include <utility>
#include <vector>

using namespace std;

using ll = int64_t;
using vl = vector<ll>;

int main() {
  ios::sync_with_stdio(false);
  std::cin.tie(nullptr);

  ll T;
  cin >> T;

  for (auto t = 1; t <= T; ++t) {
    cout << "Case " << t << ":\n";

    ll n;
    cin >> n;

    for (auto i = 1; i <= 6; ++i) {
      for (auto j = i; j <= 6; ++j) {
        if (i + j == n) {
          cout << "(" << i << "," << j << ")\n";
        }
      }
    }
  }

  return 0;
}
