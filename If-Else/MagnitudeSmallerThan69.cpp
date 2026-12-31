#include<iostream>
using namespace std;
int main() {
    int n;
    cout<<"Enter a number : ";
    cin>>n;
    if(n < 69 && -n < 69) cout<<"Entered number has magnitude smaller than 69";
    else cout<<"Entered number does not has magnitude smaller than 69";
}