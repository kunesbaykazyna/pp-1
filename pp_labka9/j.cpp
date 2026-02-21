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
    vector <int> b(n);

    for (int i = 0; i < n; i++) {
        b[i] = a[n - 1 - i];  
    }
    for(int i=0;i<n;i++){
        if(a[i]==b[i]){
            cout<<"OK"<<endl;
        }
        else{
            cout<<"Instead of "<<a[i]<<" here was "<< b[i]<<endl;
        }
    }
    

}