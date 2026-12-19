# День 2. Контракты и интерфейсы

[Задание](../02_TaskFlow/materials/02_Kontrakty_i_Interfeysy/Praktika_Den_2_Kontrakty_i_Interfeysy.pdf) · [Спецификация](docs/contracts_spec.md)

Проверка из папки DAY 2

    python -m mypy --strict python_app
    python python_app/check.py
    g++ -std=c++17 -Wall -Wextra -Icpp_app/include cpp_app/check.cpp -o check
    ./check
