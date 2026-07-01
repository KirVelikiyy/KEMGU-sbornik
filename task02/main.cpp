#include <cmath>
#include <iomanip>
#include <iostream>

int main() {
    const double m0 = 1125.0;   // начальная масса, мг
    const double tau0 = 20.5;   // период полураспада, сут
    const int days[] = {1, 2, 5, 10, 20, 50};
    const int count = sizeof(days) / sizeof(days[0]);

    const double ln2 = std::log(2.0);
    const double k = ln2 / tau0;
    const double factor = std::exp(k) - 1.0;

    std::cout << std::fixed << std::setprecision(2);
    std::cout << "  n    dM\n";

    for (int i = 0; i < count; ++i) {
        const int n = days[i];
        const double dm = m0 * std::exp(-k * n) * factor;
        std::cout << std::setw(3) << n << "  " << dm << '\n';
    }

    return 0;
}
