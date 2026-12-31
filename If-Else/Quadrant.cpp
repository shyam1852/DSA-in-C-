#include<iostream>
using namespace std;
int main() {
    int a, b;
    cout<<"Enter 2 numbers : ";
    cin>>a>>b;
    if(a > 0 && b > 0) cout<<"Point lies on 1st Quadrant";
    else if(a < 0 && b > 0) cout<<"Point lies on 2nd Quadrant";
    else if(a < 0 && b < 0) cout<<"Point lies on 3rd Quadrant";
    else if(a > 0 && b < 0) cout<<"Point lies on 4th Quadrant";
    else if(a == 0 && (b > 0 || b < 0)) cout<<"Point lies on Y axis";
    else if((a < 0 || a > 0) && b == 0) cout<<"Point lies on X axis";
    else cout<<"Point lies on origin";
}