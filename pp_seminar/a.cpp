#include <vector>
#include <iostream>
#include <cmath>
#include <algorithm>
using namespace std;
double is_square(int s){
    int d=sqrt(s);
    return s%d==0;
}
int main(){
    int n;
    cin>>n;
    vector <int> a(n);
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    int count=count_if(a.begin(),a.end(),is_square);
    cout<<count<<endl;

}