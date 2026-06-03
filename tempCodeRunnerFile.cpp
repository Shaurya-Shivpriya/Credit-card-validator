#include <iostream>
#include <vector>
#include <string>

using namespace std;

int factorial(int number);

int main() {
    int num,result;

    cout<<"Please enter the number you want factorial of "<<endl;
    cin>>num;

    result = factorial(num);

    cout<<"The factorial of  "<< num << " is "<<result<<endl;
    
    return 0;
}

int factorial(int number){
    if(number>=1){
        return number * factorial(number-1);
    }
    else{
        return 1;
    }
}