#include <iostream>

int square(int num) {
    return num * num;
}

int main() {
int value = 6;
int result = square(value);
std::cout << "The square of " << value << " is " << result << std::endl;
return 0;
}