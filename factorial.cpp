#include <iostream>
#include <vector>
#include <string>

using namespace std;

long long factorial(long long number);

int main() {
    long long num,result;

    cout<<"Please enter the number you want factorial of :";
    cin>>num;

    result = factorial(num);

    cout<<"The factorial of "<< num << " is "<<result<<endl;
    
    return 0;
}

long long factorial(long long number){
    if(number>=1){
        return number * factorial(number-1);
    }
    else{
        return 1;
    }
}