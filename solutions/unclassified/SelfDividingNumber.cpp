#include <iostream>

int main() {
    std::cout << "__cplusplus = " << __cplusplus << '\n';

    if (__cplusplus >= 202002L) {
        std::cout << "C++20 ou superior ativo\n";
    } else {
        std::cout << "Anterior ao C++20\n";
    }
    return 0;
}