#include "delivery.h"

int delivery_cost(int km, const Tariff& tariff) {
    return tariff(km);
}

Tariff with_packaging(Tariff base) {
    return [base](int km) {
        return base(km) + 50;
    };
}
