#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using vi = vector<int>;
using vll = vector<ll>;
using vvi = vector<vector<int>>;
using vvd = vector<vector<double>>;
using vs = vector<string>;

const int MOD = 998244353;

ll nc2(ll n) {
    return (n * (n - 1)) / 2;
}

int msb(ll n) {
    for (int i = 32; i >= 0; i--) {
        if (n & (1LL << i)) {
            return i;
        }
    }
    return 0;
}

ll zero(ll m) {
    return 1 + (m + 1) / 4;
}

ll one(ll m) {
    return (m + 3) / 4;
}

string sor(string a, string b) {
    string ans = "";

    for (int i = 0; i < (int)a.size(); i++) {
        if (a[i] == b[i]) {
            ans += '0';
        }
        else {
            ans += '1';
        }
    }

    return ans;
}

void fill_mid(vs &a, int left, int mid, int right) {
    if (!a[mid].empty())
        return;

    a[mid] = sor(a[left], a[right]);
}

void fl(vs &a, int left, int right) {
    if (right - left <= 1)
        return;

    int mid = left + (right - left) / 2;

    fill_mid(a, left, mid, right);

    fl(a, left, mid);
    fl(a, mid, right);
}

void solve() {
      int n;cin>>n;
      vll a(n);
      for(int i = 0;i<n;i++)cin>>a[i];
      if()
      ll cnt = 0;
      ll len = 0;
      ll maxi = 0;
      for(int i = 0;i<n;i++){
          if(a[i]==1)cnt++;
          else len+=a[i];
          maxi = max(maxi,a[i]);
      }
      ll inb = maxi/3;
      cout<<len+min(inb,cnt)<<endl;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t = 1;
    cin >> t;

    while (t--) {
        solve();
    }

    return 0;
}