#include <iostream>


using namespace std;

int main() {
    char *pgrades = NULL;
    int size;
    cout<<"****************************************"<<endl;

    cout<<"How many grades to enter in:? "<<endl;
    cin>>size;

    pgrades = new char[size];

    for(int i=0;i<size;i++){
        cout<<"Enter grade #"<<i+1<<":"<<endl;
        cin>>pgrades[i];
    }
    
    cout<<"***********************************************"<<endl;

    cout<<"The grades you entered are as follows "<<endl;
    for(int i = 0;i<size;i++){
        cout<<pgrades[i]<<endl;
    }

    delete[] pgrades;

    pgrades = NULL;

    return 0;
}