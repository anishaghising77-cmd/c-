#include<iostream>

int main(){
int agedays;
std::cout<< "enter your age in years:";
std::cin>> ageyears;
int agedays = ageyears*365;
std::cout<< "you are approx"<<agedays<<"days old."<<std::endl;
return 0;
}