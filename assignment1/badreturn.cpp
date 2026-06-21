#include<iostream>
using namespace std;

int& badReturn(){
int local = 42;
return local;
}

int gobalScore = 0;

int &getScore(){
return gobalScore;
}

int main() {
getScore() = 100;
cout<< gobalScore;
getScore() += 50;
cout<< gobalScore;
}
