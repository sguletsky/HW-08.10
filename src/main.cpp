#include <iostream>

#include "delivery.h"

int main() {
    Tariff regular = [](int km) {
        return 100 + 10 * km;
    };
    Tariff express = [](int km) {
        return 150 + 20 * km;
    };

    const int distance = 5;
    Tariff packed = with_packaging(regular);
    Tariff packed_express = with_packaging(express);

    std::cout << "Regular delivery: " << delivery_cost(distance, regular) << '\n';
    std::cout << "Express delivery: " << delivery_cost(distance, express) << '\n';
    std::cout << "Regular delivery with packaging: "
              << delivery_cost(distance, packed) << '\n';
    std::cout << "Express delivery with packaging: "
              << delivery_cost(distance, packed_express) << '\n';

    return 0;
}
