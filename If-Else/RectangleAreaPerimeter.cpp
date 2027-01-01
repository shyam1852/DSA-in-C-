#include<iostream>
using namespace std;
int main() {
    int l, w, area, perimeter;
    cout<<"Enter length of the rectangle : ";
    cin>>l;
    cout<<"Enter width of the rectangle : ";
    cin>>w;
    area = (l * w);
    perimeter = (2 * (l + w));
    if(area > perimeter) cout<<"Area of the rectangle is greater than its perimeter";
    else if(area < perimeter) cout<<"Area of the rectangle is less than its perimeter";
    else cout<<"Both area and perimeter are equal of the rectangle";
}