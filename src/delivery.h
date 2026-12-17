#pragma once

#include <functional>

using Tariff = std::function<int(int)>;

int delivery_cost(int km, const Tariff& tariff);

Tariff with_packaging(Tariff base);
