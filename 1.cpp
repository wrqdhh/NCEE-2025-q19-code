#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

int main() {
    auto f = [](double x) { return 5*cos(x) - cos(5*x); };
    double a = 0, b = M_PI/4;
    int N = 1000000;
    double max_val = -1e9, max_x = a;
    for (int i = 0; i <= N; ++i) {
        double x = a + (b - a) * i / N;
        double val = f(x);
        if (val > max_val) { max_val = val; max_x = x; }
    }
    cout << fixed << setprecision(3);
    cout << "数值最大值 ≈ " << max_val << "\n";
    cout << "最大值点x ≈ " << max_x << "\n";
    return 0;
}
