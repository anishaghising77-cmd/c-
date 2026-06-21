#include <iostream>

int main() {
int int1, int2;
std::cout << "Enter two integers: ";
std::cin >> int1 >> int2;
int remainder = int1 % int2;
std::cout << "The remainder is: " << remainder << std::endl;
return 0;
}