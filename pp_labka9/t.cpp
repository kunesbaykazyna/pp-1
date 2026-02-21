#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int main(){
    int n;
    cin>>n;
    vector<int> a(n);
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    int m;
    cin>>m;
    vector <int> b(m);
    for(int i=0;i<m;i++){
        cin>>b[i];
    }
    vector <int> c;
    c.insert(c.end(),a.begin(),a.end());
    c.insert(c.end(),b.begin(),b.end());
    sort(c.begin(),c.end()); 
    for(int i=0;i<c.size();i++){
        cout<<c[i]<<" ";
    }

}