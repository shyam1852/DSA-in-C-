#include<iostream>
using namespace std;
int main() {
    char ch;
    cout<<"Enter a character : ";
    cin>>ch;
    if((int)ch >= 65 && (int)ch <= 90) cout<<"Capital Alphabet";
    else cout<<"Not a Capital Alphabet";
}