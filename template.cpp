#include <iostream>
#include <vector>
#include <string>

template <typename T>
T add(T a,T b){
    return a+b;
}

using namespace std;

int main() {
    int int1,int2,sum1;

    cout<<"Enter two integers: ";
    cin>>int1>>int2;

    sum1=add(int1,int2);
    cout<<"The sum of the integers is: "<<sum1<<endl;

    double double1,double2,sum2;

    cout<<"Enter two double values: ";
    cin>>double1>>double2;
    sum2=add(double1,double2);

    cout<<"Sum of double values is "<<sum2<<endl;

    
    return 0;
}