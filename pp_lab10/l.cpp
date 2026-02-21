#include <iostream>
#include <vector>
#include <algorithm>
#include <set>
using namespace std;
int main(){
    int n;
    cin>>n;
    int count=0;
    vector <int> a(n);
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    sort(a.begin(),a.end());
    set <int> b;
    b.insert(a.begin(),a.end());
    vector <int> c;
    c.insert(c.end(),b.begin(),b.end());
    vector <int> :: iterator it=c.begin();
    advance(it,1);
    for(int i=0;i<n;i++){
        if(a[i]==*it){
            count++;
        }
    }
    cout<<count;
}