#include <iomanip>
#include <iostream>
#include <string>

int main() {
    const std::string names[] = {
        "Здания",
        "Сооружения",
        "Передаточные устройства",
        "Силовые машины и оборудование",
        "Рабочие машины и оборудование",
        "Хозяйственный инвентарь и принадлежности",
    };
    const double costs[] = {1650.0, 31.3, 159.0, 220.0, 4279.0, 46.6};
    const int count = sizeof(costs) / sizeof(costs[0]);

    double total = 0.0;
    for (int i = 0; i < count; ++i) {
        total += costs[i];
    }

    std::cout << std::fixed << std::setprecision(1);
    std::cout << std::setw(4) << "№" << "  "
              << std::setw(42) << std::left << "Вид основных фондов"
              << std::right << std::setw(12) << "Стоимость" << "  "
              << std::setw(8) << "%" << '\n';
    std::cout << std::string(70, '-') << '\n';

    for (int i = 0; i < count; ++i) {
        const double percent = costs[i] / total * 100.0;
        std::cout << std::setw(4) << (i + 1) << "  "
                  << std::setw(42) << std::left << names[i]
                  << std::right << std::setw(12) << costs[i] << "  "
                  << std::setw(7) << std::setprecision(2) << percent
                  << std::setprecision(1) << '\n';
    }

    std::cout << std::string(70, '-') << '\n';
    std::cout << std::setw(4) << " " << "  "
              << std::setw(42) << std::left << "ИТОГО"
              << std::right << std::setw(12) << total << "  "
              << std::setw(7) << std::setprecision(2) << 100.0 << '\n';

    return 0;
}
