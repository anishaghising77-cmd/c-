#include <iostream>

int main() {
int score1, score2, score3;
std::cout << "Enter three exam scores: ";
std::cin >> score1 >> score2 >> score3;
double average = (score1 + score2 + score3) / 3;
std::cout << "The exact average score is: " << average << std::endl;
return 0;
}