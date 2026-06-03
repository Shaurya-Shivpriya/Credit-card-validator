#include <iostream>
#include <vector>
#include <string>

using namespace std;

int get_digit(const int number);
int sum_odd_digits(const string card_number);
int sum_even_digits(const string card_number);

int main() {

    string card_number;
    int result = 0;

    cout<<"Enter a credit Card # "<<endl;
    cin>>card_number;

    result = sum_even_digits(card_number) + sum_odd_digits(card_number);
    if(result%10==0){
        cout<<card_number<<" is valid"<<endl;
    }
    else{
        cout<<card_number<<" Invalid!"<<endl;
    }

   return 0;
}

int sum_even_digits(const string card_number){
    int sum = 0;
    for(int i=card_number.size()-2;i>=0;i-=2)
    sum += get_digit((card_number[i]-'0')*2);
    return sum;
}

int sum_odd_digits(const string card_number){
    int sum = 0;
    for(int i=card_number.size()-1;i>=0;i-=2)
    sum += get_digit(card_number[i]-'0');
    return sum;
}

int get_digit(const int number ){
    return number % 10 + (number/10%10);
}