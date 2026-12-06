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

void op_append(string &display, int digit) {
    if (display == "0") {
        display = to_string(digit);
        return;
    }
    display += to_string(digit);
}

void op_mult(string &display, int digit) {
    int curr = stoi(display);
    display = to_string(curr * digit);
}

void op_div(string &display, int digit) {
    int curr = stoi(display);
    display = to_string(curr / digit);
}

void op_rep(string &display, int digit1, int digit2) {
    replace(display.begin(), display.end(), static_cast<char>(digit1 + '0'), static_cast<char>(digit2 + '0'));
}

void op_octal(string &display) {
    int curr = stoi(display);
    string octal = "";
    int q = curr;
    while (q != 0) {
        int r = q % 8;
        octal = to_string(r) + octal;
        q = (q - r) / 8;
    }
    display = octal.empty() ? "0" : octal;
}

void op_bksp(string &display) {
    if (display.length() > 1) {
        display.pop_back();
        return;
    };
    display = "0";
}

void handle(string &display, int op) {
     switch (op) {
        case 1:
            op_rep(display, 0, 2);
            break;
        case 2:
            op_bksp(display);
            break;
        case 3:
            op_append(display, 4);
            break;
        case 4:
            op_octal(display);
            break;
        case 5:
            op_rep(display, 1, 9);
            break;
        case 6:
            op_div(display, 2);
            break;
        case 7:
            op_mult(display, 5);
            break;
        case 8:
            op_mult(display, 8);
            break;
        case 9:
            op_append(display, 9);
            break;
        default:
            println("u messed up :P");
            break;
    }
}

void solve() {
    // [0->2] [bksp] [4] [oct] [1->9] [/2] [*8] [*5] [9]
    // 1: [0->2]
    // 2: [bksp]
    // 3: [4]
    // 4: [oct]
    // 5: [1->9]
    // 6: [/2]
    // 7: [*8]
    // 8: [*5]
    // 9: [9]
    set<int> vals;
    vals.insert(0);
    string display;
    int total = 0;
    for (int i = 1; i <= 9; i++) {
        display = "0";
        handle(display, i);
        if (!(vals.contains(stoi(display)))) {
            vals.insert(stoi(display));
            total += stoi(display);
        }
    }
    for (int i = 1; i <= 9; i++) {
        for (int j = 1; j <= 9; j++) {
            display = "0";
            handle(display, i);
            handle(display, j);
            if (!(vals.contains(stoi(display)))) {
                vals.insert(stoi(display));
                total += stoi(display);
            }
        }
    }
    for (int i = 1; i <= 9; i++) {
        for (int j = 1; j <= 9; j++) {
            for (int k = 1; k <= 9; k++) {
                display = "0";
                handle(display, i);
                handle(display, j);
                handle(display, k);
                if (!(vals.contains(stoi(display)))) {
                    vals.insert(stoi(display));
                    total += stoi(display);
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