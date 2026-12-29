#include<iostream>
using namespace std;
int main() {
    // int x = 10;
    // cout<<x--<<endl;
    // cout<<x<<endl;

    // int x = 10;
    // cout<<--x<<endl;
    // cout<<x<<endl;

    int x = 8;
    int y = x++ + --x;
    cout<<y;
}