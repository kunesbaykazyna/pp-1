#include <iostream>
#include <vector>
#include <cmath>
using namespace std;
int main(){
    int n,count=0;
    cin>>n;
    vector <int> a(n);
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    for(int s:a){
        if(s<0){
            s=s*(-1);
        }
        if(s<=1){
            continue;
        }
        bool prime = true;
        for(int i=2;i<=sqrt(s);i++){
            if(s%i==0){
                prime=false;
                break;
            }
        }
    
        if(prime){
            count++;
        }
    }
    cout<<count<<endl;
}