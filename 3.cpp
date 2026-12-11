#include <iostream>
#include <cmath>
#include <algorithm>
#include <iomanip>
using namespace std;

int main() {
    auto g = [](double x, double phi) {
        return 5*cos(x) - cos(5*x + phi);
    };

    double best_b = 1e9, best_phi = 0;
    const int Nphi = 2000, Nx = 20000;
    for (int ip = 0; ip < Nphi; ++ip) {
        double phi = -M_PI + 2*M_PI * ip / Nphi;
        double max_g = -1e9;
        for (int ix = 0; ix < Nx; ++ix) {
            double x = -M_PI + 2*M_PI * ix / Nx;
            max_g = max(max_g, g(x, phi));
        }
        if (max_g < best_b) { best_b = max_g; best_phi = phi; }
    }

    cout << fixed << setprecision(3);
    cout << "b_min ≈ " << best_b << "\n";
    cout << "φ ≈ " << best_phi << "\n";
    return 0;
}
