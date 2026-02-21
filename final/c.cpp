#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int main(){
    int n,m;
    cin>>n;
    cin>>m;
    vector <int> a(m);
    for(int i=0;i<m;i++){
        cin>>a[i];
    }
    if(n>=m){
        cout<<"Yes"<<endl;
    }
    else{
        cout<<"No"<<endl;
    }
}