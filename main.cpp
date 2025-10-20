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

  string s;
  cin >> s;

  ll b_count = 0;
  ll c_count = 0;
  for (const auto& x : s) {
    if (x == 'B')
      ++b_count;
    else
      ++c_count;
  }

  cout << (b_count / 2) + (c_count / 2);

  return 0;
}
