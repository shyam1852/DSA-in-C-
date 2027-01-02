#include<iostream>
using namespace std;
int main() {
    int a, b;
    cout<<"Enter base : ";
    cin>>a;
    int ans = 1;
    cout<<"Enter exponent : ";
    cin>>b;
    for(int i = 1; i <= b; i++) {
         ans *= a;
         if(a == 1) break;
       
    }
    if (a == 0 && b == 0) cout<<"Indeterminate Form";
    else cout<<"a raise to the power b is = "<<ans;
    
}