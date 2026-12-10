#include<bits/stdc++.h>
#include<atcoder/all>
using namespace std;
using namespace atcoder;
using ll=long long;
using llf=long double;

template <class C> requires regular_invocable<C,ll>
ll bs(ll first, ll last, C is_ok) {
  if (first > last) throw invalid_argument("`last` must not be lesser than `first`.");
  while (last - first > 1) {
    ll mid = first + (last - first) / 2;
    if (is_ok(mid)) {
      first = mid;
    } else {
      last = mid;
    }
  }
  return first;
}

int main() {
  return 0;
}
