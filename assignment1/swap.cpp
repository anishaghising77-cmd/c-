#include<iostream>
int main(){
char firstchar, secondchar;
std::cout<< "enter first character:";
std::cin>> firstchar;
std::cout<<"enter second character:";
std::cin>> secondchar;
std::cout<< "in reverse order"<< secondchar<<" "<<firstchar<< std::endl;
return 0;
}