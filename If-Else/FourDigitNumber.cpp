#include<iostream>
using namespace std;
int main() {
    int n;
    cout<<"Enter a number : ";
    cin>>n;
    if(n >= 1000 && n <= 9999) cout<<"It's a 4 digit number";
    else cout<<"It's not a 4 digit number";
    cin>>n;
    
    // if(n >= 1000 and n <= 9999) cout<<"It's a 4 digit number";
    // else cout<<"It's not a 4 digit number";
}