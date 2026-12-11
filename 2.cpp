#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

int main() {
    bool ok = true;

    for (double theta = 0.01; theta < M_PI; theta += 0.01) {
        for (double a = -10; a <= 10; a += 0.1) {
            double left = a - theta, right = a + theta;
            bool exists = false;

            for (int k = 0; k <= 100000; ++k) {
                double y = left + (right - left) * k / 1000.0;
                if (cos(y) <= cos(theta) + 1e-12) {
                    exists = true;
                    break;
                }
            }

            if (!exists) {
                cout << "存在反例theta=" << theta << ", a=" << a << "\n";
                ok = false;
            }
        }
    }

    if (ok) cout << "网格测试中未发现反例\n";
    return 0;
}