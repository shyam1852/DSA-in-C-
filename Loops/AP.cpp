#include<iostream>
using namespace std;
int main() {
    int a, d, n;
    cout<<"Enter the first term of the AP : ";
    cin>>a;
    cout<<"Enter the common difference of the AP : ";
    cin>>d;
    cout<<"Enter number of terms of the AP : ";
    cin>>n;
    // int an = a + (n-1)*d;
    // for(int i = a; i <= an; i+=d) {
    //     cout<<i<<" ";
    
    
    // for(int i = 1; i <= n; i++) {
    //     cout<<a + (i-1)*d<<" ";
    // }

    int term = a;
    for(int i = 1; i <= n; i++) {
        cout<<term<<" ";
        term += d;
    }
}