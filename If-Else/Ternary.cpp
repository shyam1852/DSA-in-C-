#include<iostream>
using namespace std;
int main() {
    int n;
    cout<<"Enter a number : ";
    cin>>n;
    (n%2 == 0) ? cout<<"Even number" : cout<<"Odd number";
    // cout<<((n%2 == 0) ? "Even number" : "Odd number");   ----> this works for c++, java and many more, but the upper one works only for c++ ans c
}