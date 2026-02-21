#include <iostream>
#include <vector>
using namespace std;
int main(){
    int n;
    cin>>n;
    vector <int> a(n);
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    int m;
    cin>>m;
    bool y=true;
    for(int i=0;i,n;i++){
        if(a[i]==m){
            y=false;
            break;
        }
        else{
            
        }
    }
    if(!y){
        cout<<"Yes"<<endl;
    }
    else{
        cout<<"No"<<endl;
    }
}