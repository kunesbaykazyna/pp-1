#include <iostream>
#include <vector>
#include <set>
#include <algorithm>
using namespace std;
int main(){
    int n;
    cin>>n;
    vector<int> a(n);
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    sort(a.begin(),a.end());
    set <int> d;
    d.insert(a.begin(),a.end());
    vector <int> rr;
    rr.insert(rr.end(),d.begin(),d.end());
    for(int i=0;i<rr.size();i++){
        cout<<i+1<<" "<<rr[i]<<" ";
    cout<<endl;

    }
}