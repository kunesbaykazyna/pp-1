#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int main(){
    int n;
    cin>>n;
    vector <int> a(n);
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    vector <int> b;
    for(int i=0;i<n;i++){
        if(a[i]!=a[i+1]){
            b.push_back(a[i]);
        }
        else{
            continue;
        }
    }
    for(int i=0;i<b.size();i++){
        cout<<b[i]<<" ";
    }
}