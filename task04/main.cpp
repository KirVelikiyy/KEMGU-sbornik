#include <cmath>
#include <iomanip>
#include <iostream>

int main() {
    const double Re = 2.0e4;   // число Рейнольдса
    const double d = 25.4;     // диаметр труб, мм
    const double S1 = 60.0;      // поперечный шаг, мм
    const double S2_values[] = {30.0, 50.0, 65.0, 75.0, 80.0};
    const int count = sizeof(S2_values) / sizeof(S2_values[0]);

    const double Re_pow = std::pow(Re, 0.6);

    std::cout << std::fixed << std::setprecision(2);
    std::cout << "  S2      d       Nu\n";

    for (int i = 0; i < count; ++i) {
        const double S2 = S2_values[i];
        const double Sg = d * std::sqrt(0.25 * (S1 / d) * (S1 / d) + (S2 / d) * (S2 / d));
        const double delta = (S1 - d) / (Sg - d);

        double Nu;
        if (delta < 0.7) {
            Nu = 0.27 * Re_pow * delta;
        } else {
            Nu = 0.295 * Re_pow * std::pow(delta, 0.25);
        }

        std::cout << std::setw(5) << S2 << "  " << std::setw(6) << delta << "  " << Nu << '\n';
    }

    return 0;
}
