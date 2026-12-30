#include<iostream>
using namespace std;
int main() {
    float n;
    cout<<"Enter a Real number : ";
    cin>>n;
    int y = (int)n;
    if(n == y) cout<<"Integer";
    else cout<<"Not an Integer";
}