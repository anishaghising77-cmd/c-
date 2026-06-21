#include <iostream>

int main() {
int sum = 0;
int current = 1;
while (current <= 5) {
sum += current; 
    current++;     
}

std::cout << "The total sum from 1 to 5 is: " << sum << std::endl;
return 0;
}