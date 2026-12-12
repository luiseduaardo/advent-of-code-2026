#include <bits/stdc++.h>

#define endl '\n'
#define spc ' '
#define io ios_base::sync_with_stdio(false); cin.tie(NULL);
#define forn(start, stop, step) for (int i = (start); i < (stop); i += (step))
#define fori(start, stop, step, i) for (int i = (start); i < (stop); i += (step))

using namespace std;

using ll = long long;
using pii = pair<int,int>;
using vi = vector<int>;
using vll = vector<ll>;

template <typename T> 
using matrix = vector<vector<T>>;

void solve() {
    int n;
    map<ll, ll> freq;
    while (cin >> n) {
        freq[n]++;
    }

    using Par = std::pair<long long, int>;
    auto cmp = [](const Par& a, const Par& b) {
        return a.second > b.second;
    };
    std::priority_queue<Par, std::vector<Par>, decltype(cmp)> top3(cmp);

    for (auto par : freq) {
        top3.push(par);
        if (top3.size() > 3) {
            top3.pop();
        }
    }

    ll res = 1;
    while (!top3.empty()) {
        res *= top3.top().first;
        top3.pop();
    }

    cout << res << endl;
}

int main() {
    io;
    int t = 1; // cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}