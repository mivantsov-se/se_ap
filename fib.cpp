#include <iostream>

int main() {
    int n = 10;              // скільки чисел хочемо отримати

    long long a = 0, b = 1;  // перші два числа послідовності

    std::cout << "Числа Фібоначчі:" << std::endl;
    std::cout << a << " " << b << " ";

    for (int i = 3; i <= n; i++) {   // рахуємо решту чисел
        long long next = a + b;      // додаємо два попередні
        std::cout << next << " ";
        a = b;                       // зсуваємо: b стає попереднім
        b = next;                    // next стає поточним
    }

    std::cout << std::endl;
    return 0;
}
