#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using ld = long double;
template <typename... T>
void in(T&... args) {(cin >> ... >> args);}
template <typename... T>
void print(const T&... args) {(cout << ... << args);}
template <typename... T>
void println(const T&... args) {(cout << ... << args) << '\n';}
template <typename... T>
void flintln(const T&... args) {(cout << ... << args) << endl;}
template <typename... T>
void dbg(const T&... args) {(cout << "DEBUG: " << ... << args) << '\n';}
template <typename T>
string format_vec(const vector<T>& vec) {
    ostringstream oss; oss << "[";
    for (size_t i = 0; i < vec.size(); ++i) {
        oss << vec[i]; if (i != vec.size() - 1) {
            oss << ", ";
        }
    }
    oss << "]"; return oss.str();
}

void solve() {
    vector<vector<char>> grid;
    string line;

    freopen("input.txt", "r", stdin);
    while (getline(cin, line)) {
        if (!line.empty() && line.back() == '\r') {
            line.pop_back();
        }
        
        grid.emplace_back(line.begin(), line.end());
    }

    int total = 0;
    set<pair<int, int>> trees;
    for (int i = 0; i < grid.size(); i++) {
        for (int j = 0; j < grid.at(0).size(); j++) {
            if (grid.at(i).at(j) == '#') {
                trees.insert({i, j});
            }
        }
    }
    vector<pair<int, int>> treesiter(trees.begin(), trees.end());
    set<set<pair<int, int>>> squares;

    for (int i = 0; i < treesiter.size(); i++) {
        for (int j = i + 1; j < treesiter.size(); j++) {
            pair<int, int> cand = treesiter.at(i);
            pair<int, int> comp = treesiter.at(j);
            int dx = abs(cand.first - comp.first);
            int dy = abs(cand.second - comp.second);
            int dxp = comp.first - cand.first;
            int dyp = comp.second - cand.second;
            bool found = false;
            if (dx > 0 && dx == dy) {
                pair<int, int> bleft = {cand.first, comp.second};
                pair<int, int> tright = {comp.first, cand.second};
                set<pair<int, int>> square = {cand, comp, bleft, tright};
                if (
                    trees.contains(bleft) &&
                    trees.contains(tright) && 
                    (!(squares.contains(square)))
                ) {
                    total++;
                    squares.insert(square);
                    found = true;
                } else {
                    println("Skipped Straight: ", "(", cand.first, ", ", cand.second, ") & (", comp.first, ", ", comp.second, ")");
                }
            } else if ((dx > 0 || dy > 0) && !found && ((dxp ^ dyp) & 1) == 0) {
                pair<int, int> somep1 = {
                    (cand.first + comp.first - dyp) / 2,
                    (cand.second + comp.second + dxp) / 2
                };
                pair<int, int> somep2 = {
                    (cand.first + comp.first + dyp) / 2,
                    (cand.second + comp.second - dxp) / 2
                };
                set<pair<int, int>> square = {cand, comp, somep1, somep2};
                if (
                    trees.contains(somep1) &&
                    trees.contains(somep2) && 
                    (!(squares.contains(square)))
                ) {
                    total++;
                    squares.insert(square);
                } else {
                    println("Skipped Rotated: ", "(", cand.first, ", ", cand.second, ") & (", comp.first, ", ", comp.second, ")");
                }
            }
        }
    }
    println(total);
}

int main() {
    cin.tie(nullptr)->sync_with_stdio(false); 
    solve();
}