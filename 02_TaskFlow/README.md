# TaskFlow

Пользователь вводит команду в CLI. Менеджер проверяет данные через валидатор, меняет коллекцию задач и передаёт её хранилищу. Контракт хранилища отделяет операции с задачами от формата файла.

| Назначение | Python | C++17 |
|---|---|---|
| Точка входа и подключение зависимостей | main.py | main.cpp |
| Модель и контракт | taskflow/models.py, contracts.py | include/models.hpp, contracts.hpp |
| Проверка и управление | validator.py, manager.py | src/validator.cpp, manager.cpp |
| Хранение | storage.py, JSON | src/storage.cpp, CSV |

В Python события добавления и завершения поступают в журнал через EventBus. AnalyticsService рассчитывает сводку по задачам.

Листинги разделены по карте эталона без исправления кода. В карте указан test_all.py, но отдельного листинга для него в итоговом PDF нет.

## Материалы по порядку

1. [Praktika_Den_1_Arhitektura_i_Dekompoziciya](materials/01_Arhitektura_i_Dekompoziciya/Praktika_Den_1_Arhitektura_i_Dekompoziciya.pdf)
2. [Praktika_Den_2_Kontrakty_i_Interfeysy](materials/02_Kontrakty_i_Interfeysy/Praktika_Den_2_Kontrakty_i_Interfeysy.pdf)
3. [Praktika_Den_3_Realizaciya_Moduley](materials/03_Realizaciya_Moduley/Praktika_Den_3_Realizaciya_Moduley.pdf)
4. [Praktika_Den_4_Vzaimodeystvie_i_Oshibki](materials/04_Vzaimodeystvie_i_Oshibki/Praktika_Den_4_Vzaimodeystvie_i_Oshibki.pdf)
5. [Praktika_Den_5_Hranenie_i_Serializaciya](materials/05_Hranenie_i_Serializaciya/Praktika_Den_5_Hranenie_i_Serializaciya.pdf)
6. [Praktika_Den_6_Integraciya_i_DI](materials/06_Integraciya_i_DI/Praktika_Den_6_Integraciya_i_DI.pdf)
7. [Praktika_Den_7_Modulnoe_Testirovanie](materials/07_Modulnoe_Testirovanie/Praktika_Den_7_Modulnoe_Testirovanie.pdf)
8. [Praktika_Den_8_Otladka_i_Optimizaciya](materials/08_Otladka_i_Optimizaciya/Praktika_Den_8_Otladka_i_Optimizaciya.pdf)
9. [Praktika_Den_9_Refaktoring_i_Kachestvo](materials/09_Refaktoring_i_Kachestvo/Praktika_Den_9_Refaktoring_i_Kachestvo.pdf)
10. [Praktika_Den_10_Itogovyy_Proekt_i_Reliz](materials/10_Itogovyy_Proekt_i_Reliz/Praktika_Den_10_Itogovyy_Proekt_i_Reliz.pdf)
11. [TaskFlow_Polnaya_Sborka_Koda](reference/TaskFlow_Polnaya_Sborka_Koda.pdf)
При проверке на Python 3.12 импорт main прерывается в analytics.py. В аннотации List[Task] используются имена List и Task без импорта в этом модуле.
