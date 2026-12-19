#include <iostream>

int main() {
    long long total, done;
    if (!(std::cin >> total >> done)) return 1;
    if (done < 0 || done > total || total > 1000000000LL) {
        std::cout << "ERROR\n";
    } else {
        std::cout << (total ? 100 * done / total : 0) << "%\n";
    }
}
