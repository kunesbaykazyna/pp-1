#include <iostream>
#include <vector>
#include <set>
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
    set <int> c;
    c.insert(a.begin(),a.end());
    c.insert(b.begin(),b.end());
    vector <int> v;
    v.insert(v.end(),c.begin(),c.end());
    for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";
    }


}