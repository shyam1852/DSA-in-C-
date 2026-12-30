#include<iostream>
using namespace std;
int main() {
    int n;
    cout<<"Enter a number : ";
    cin>>n;
    if(n < 0) n *= -1;
    cout<<"Absolute value of the given number is "<<n;
    // if(n < 0) cout<<"Absolute value of the given number is "<<-n;
    // else cout<<"Absolute value of the given number is "<<n;
}