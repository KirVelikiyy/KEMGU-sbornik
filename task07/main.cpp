#include <fstream>
#include <iostream>
#include <string>

void processFile(const std::string& filename, const std::string& search_name,
                 std::ostream& out) {
    std::ifstream in(filename);
    if (!in) {
        std::cerr << "Не удалось открыть файл: " << filename << '\n';
        return;
    }

    double sum_delivery = 0.0;
    int match_count = 0;
    double total_volume = 0.0;

    double max_volume = -1.0;
    std::string max_supplier;

    std::string name, country, supplier;
    int delivery;
    double volume;

    while (in >> name >> country >> supplier >> delivery >> volume) {
        if (volume > max_volume) {
            max_volume = volume;
            max_supplier = supplier;
        }

        if (name == search_name) {
            out << "Страна: " << country << ", фирма: " << supplier << '\n';
            sum_delivery += delivery;
            total_volume += volume;
            ++match_count;
        }
    }

    out << "\nТовар \"" << search_name << "\":\n";
    if (match_count == 0) {
        out << "Записи не найдены.\n";
    } else {
        out << "Средний срок доставки: " << sum_delivery / match_count << " дн.\n";
        out << "Общий объём поставок: " << total_volume << '\n';
    }

    out << "\nФирма с наибольшим объёмом партии: " << max_supplier
        << " (" << max_volume << ")\n";
}

int main() {
    const std::string input_file = "goods.txt";
    const std::string output_file = "result.txt";

    std::string search_name;
    std::cout << "Введите наименование товара: ";
    std::cin >> search_name;

    std::cout << "\n--- Результаты ---\n";
    processFile(input_file, search_name, std::cout);

    std::ofstream out(output_file);
    if (out) {
        processFile(input_file, search_name, out);
        std::cout << "\nРезультаты также записаны в " << output_file << '\n';
    }

    return 0;
}
