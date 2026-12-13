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

map<char, int> colors = {{'r', 0}, {'o', 1}, {'y', 2}, {'g', 3}, {'b', 4}, {'v', 5}};
char order[] = {'r', 'v', 'b', 'g', 'y', 'o'};

void solve() {
    string program; cin >> program;

    map<char, int> freq;
    for (char i : program) freq[i]++;

    string prog2 = "";
    for (char c : order) prog2 += string(freq[c], c);

    ll distance = 0; char cur = 'r';
    for (char i : prog2) {
        distance += ((colors[i] - colors[cur]) + 6) % 6;
        if (cur == i) distance += 6;
        cur = i;
    }

    cout << distance << endl;
}

int main() {
    io;
    int t = 1; // cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}