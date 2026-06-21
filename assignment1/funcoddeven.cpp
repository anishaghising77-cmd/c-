#include<iostream>
using namespace std;

void isOddEven(int a) {

if (a%2==0){
    std::cout<< "Even";
}
else{
    std::cout<< "Odd";
}
}
 int main(){
 int a;
cin>> a;
cout<< "enter a number:";
isOddEven(a);
return 0;
}


