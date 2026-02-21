#include <iostream>
#include <vector>
#include <cmath>
#include <iomanip>
using namespace std;
int main(){
    int n;
    cin>>n;
    double d=pow(n,2);
    double s= d*M_PI;
    cout<<fixed<<setprecision(2)<<s;
}