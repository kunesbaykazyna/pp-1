#include <iostream>
#include <vector>
#include <cstdlib>
#include <algorithm>
using namespace std;
int main(){
    int n,m;
    cin>>n>>m;
    vector <int> a(n);
    vector <int> b(m);
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    for(int i=0;i<m;i++){
        cin>>b[i];
    }
    vector <int> result;
    sort(a.begin(),a.end());
    for(int i=0;i<n;i++){
        if(a[i]==a[i+1]){
        }
    }
    vector <int> :: iterator it=unique(a.begin(),a.end());
    a.erase(it,a.end());
    vector <int> :: iterator ite =unique(b.begin(),b.end());
    b.erase(ite,b.end());
    result.insert(result.begin(),a.begin(),a.end());
    result.insert(result.end(),b.begin(),b.end());
    for(int i=0;i<result.size();i++){
        cout<<result[i]<<" ";
    }
    cout<<endl;
    for(int i=0;i<n;i++){
        cout<<a[i]<<" ";
    }
    cout<<endl;
    for(int i=0;i<m;i++){
        cout<<b[i]<<" ";
    }



}