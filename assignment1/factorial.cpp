#include <iostream>

int main() {
int num;
std::cout << "Enter a small integer: ";
std::cin >> num;
int factorial = 1;
for (int i = 1; i <= num; i++) {
    factorial *= i;
}
std::cout << "The factorial is: " << factorial << std::endl;
return 0;
}