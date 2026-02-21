#include <vector>
#include <iostream>
#include <map>
#include <algorithm>
using namespace std;
int main(){
    int n;
    cin>>n;
    vector <int> a(n);
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    map <int,int> counnt;
    for(int i=0;i<n;i++){
        counnt[a[i]]++;
    }
    int m=a[0];
    int b=counnt[m];
    for(map <int,int>:: iterator it=counnt.begin();it!=counnt.end();it++){
        if(it -> second>b && it->second ==b & it->first < m){
            m = it->first;
            n= it->second;
        }
    }
    cout<<m;
}