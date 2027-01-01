#include <iostream>
#include <vector>
#include <cmath>
using namespace std;

int main() {
    const int W = 61, H = 42;
    vector<string> g(H, string(W, ' '));
    const double PI = 3.14159265358979;
    double cx = W / 2.0, cy = 14.0;      // flower center
    double R = 12.0;                      // flower size

    // Petals (5-petal rose shape) + center
    for (int y = 0; y < H; y++) {
        for (int x = 0; x < W; x++) {
            double dx = (x - cx) / 2.0;   // chars are ~2x taller than wide
            double dy = (y - cy);
            double r = sqrt(dx * dx + dy * dy);
            double a = atan2(dy, dx);
            double petal = R * (0.55 + 0.45 * fabs(cos(3 * a)));  // 6 petals
            if (r < 2.6)            g[y][x] = '@';   // center
            else if (r < 4.0)       g[y][x] = 'O';   // center ring
            else if (r < petal)     g[y][x] = (r < petal - 1.5) ? '0' : 'o';
        }
    }

    // Stem
    for (int y = (int)cy + 11; y < H; y++) {
        g[y][(int)cx] = '|';
        g[y][(int)cx + 1] = '|';
    }

    // Leaves (grow out of the stem)
    for (int i = 0; i < 9; i++) {
        int x = (int)cx - 1 - i, y = 33 - i / 2;     // left leaf
        if (x >= 0) { g[y][x] = '#'; g[y][x + 1] = '#'; }
        x = (int)cx + 2 + i; y = 36 - i / 2;         // right leaf
        if (x < W) { g[y][x] = '#'; g[y][x - 1] = '#'; }
    }

    for (auto& row : g) cout << row << "\n";
    return 0;
}