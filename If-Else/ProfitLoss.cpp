#include<iostream>
using namespace std;
int main() {
    int cp, sp;
    cout<<"Enter the cost price : ";
    cin>>cp;
    cout<<"Enter the selling price : ";
    cin>>sp;
    if(sp > cp) cout<<"Profit of Rs "<<(sp - cp);
    else if(sp < cp) cout<<"Loss of Rs "<<(cp - sp);
    else cout<<"No Profit, No Loss";
}