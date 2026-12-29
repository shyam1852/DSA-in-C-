#include<iostream>
using namespace std;
int main() {
    float r, vol;
    cout<<"Enter the radius of the sphere : ";
    cin>>r;
    vol = (4.0/3.0) * (3.14159 * r * r * r);
    cout<<"Volume of the sphere is : ";
    cout<<vol;
}