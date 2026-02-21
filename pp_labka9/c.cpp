#include <iostream>
#include <vector>
#include <cstdlib>
#include <cmath>
#include <algorithm>
using namespace std;
int main(){
    int n;
    cin>>n;
    vector <long long > a(n);
    for(int i=0;i<=n;i++){
        a.push_back(i);
    }
    vector <long long> b;
    for(int i=0;i<=n;i++){
        if(i==0){
            long long result=pow(1,1);
            b.push_back(result);
        }
        else {
            long long result=powl(i,i);
            b.push_back(result);
        }
    }
    for(int i=0;i<b.size();i++){
        cout<<b[i]<<" ";
    }
}