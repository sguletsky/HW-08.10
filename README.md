# Стоимость доставки

Пример паттернов Strategy и Decorator на C++17 с использованием `std::function`.

## Стратегия

Функция `delivery_cost` принимает расстояние в километрах и тариф. Обычная доставка стоит 100 рублей плюс 10 рублей за километр, срочная — 150 рублей плюс 20 рублей за километр.

## Декоратор

`with_packaging` возвращает тариф, который прибавляет 50 рублей к результату исходной функции. Например, на расстоянии 5 км обычная доставка стоит 150 рублей, а с упаковкой — 200.

## Сборка и запуск

Выполните из корня проекта на macOS или Linux.

~~~sh
cmake -S . -B build
cmake --build build
./build/delivery
~~~

## Вывод для 5 км

~~~text
Regular delivery: 150
Express delivery: 250
Regular delivery with packaging: 200
Express delivery with packaging: 300
~~~
