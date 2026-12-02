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
    char x;
    map<char, int> waypoints = {
        {'r', 1},
        {'o', 2},
        {'y', 3},
        {'g', 4},
        {'b', 5},
        {'v', 6},
    };
    map<char, int> value = {
        {'r', 6},
        {'o', 1},
        {'y', 2},
        {'g', 3},
        {'b', 4},
        {'v', 5},
    };
    char prev = '\0';
    bool jmp = true;
    int sum = 0;
    string input = "yyyrggroovgrgoryryvrvoogryyyvygrvrrgyrvyrgroggroggyvgryvvgyvogrgorgoroogggryrovryyooroyrvrvoyyoyvygvrryoyvorygggrryorogoyvogrrggyvoyovvrgogyyogrgrrrrogvrrrrrgyyoryrrygvggrrrroyrgrygororvggoygrvrgrryyryvyggrgrrrgrgorrvrggorryroogyyygyoyryvrgrgrrryrryryyogogovogoggrrryvrovroyyyrrvrrryyrrrvgggroogyyyrogvgyrogrggoygrovyvrygyrvoyroogvgorvvrorggvrvvvgrggggroyvogygvgoggvrogogyooyorrgyygyoooggrgryoygrgvrrrrryrryroogryovyovryrorooyrorygyvorgovyryvrgryrygryrrygoygorororrryvoovrryoryggrgrvyyrrrgvrrororgvgrgrroryoyygryrorrgooogyyoogoroygygyyyrgoyyogrrrvoyorrogogrggoygrrrvgoyvoyrggryrovvgoorgryorvgrgvroogorggrrovyrryyvrrryvrgggggorryyrggrgrorogrggogygvyrrrggoyryogoyygovrrvgyrvvrrrgryggyyrgrrrggrrgrvrvyrvyrrvrgygrrygrooyvyoovvyyrorrggogrgrorrvyrrroyoggyorrygoogorvgorrvgyvoggroyogrrovgrgoogrrovvogovvyryvyggyoygoyyvvvyvryvoyyyryyrrgrgryvoorrvyrvrggryogygrroygogyvrrrrooyoyrroryyoroorgvgogrrygyorovvoygoggrgoyygyyoorvryyvrgrggvorrgryoooyoygryyovrgoryyyvryrygyyroygoyovvrrgrygyygogrroo";
    vector<pair<char, int>> stuff;
    for (char c : input) {
        stuff.push_back({c, value.at(c)});
    }
    sort(stuff.begin(), stuff.end(), [](const auto& a, const auto& b) {
        return a.second > b.second;
    });
    string out = "";
    for (pair<char, int> p : stuff) {
        out += p.first;
    }
    flintln(out);
    flintln("paste: ");
    while (true) {
        in(x);
        if (jmp) {
            if (waypoints.at(x) - waypoints.at('r') > 0) {
                sum += (waypoints.at(x) - waypoints.at('r'));
            } else {
                sum += 6 + (waypoints.at(x) - waypoints.at('r'));
                
            }
            jmp = false;
        }
        if (!(waypoints.contains(x))) {
            break;
        }
        if (prev != '\0') {
            if (waypoints.at(x) - waypoints.at(prev) > 0) {
                sum += (waypoints.at(x) - waypoints.at(prev));
            } else {
                sum += 6 + (waypoints.at(x) - waypoints.at(prev));
                
            }
        }
        prev = x;
    }
    println(sum);
}

int main() {
    cin.tie(nullptr)->sync_with_stdio(false); 
    solve();
}