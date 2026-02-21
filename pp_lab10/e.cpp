#include <vector>
#include <iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    vector <int> a(n);
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    for(int i=0;i<n;i++){
        a[i]=a[i-1];
        a[i-1]=a[i];
    } 
    for(int i=0;i<n;i++){
        cout<<a[i]<<" ";
    }
    
    for(int i=0;i<n;i++){
        if(a[i]==a[i+1]){
            cout<<"yes"<<endl;
        }
        else{
            cout<<"no"<<endl;
        }
    }  
}