#include <iostream>
#include <vector>
#include <set>
#include <algorithm>
using namespace std;
int main(){
    int n;
    cin>>n;
    int count=0;
    vector <int> a(n);
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    vector <int> :: iterator it=a.begin();
    advance(it,1);

    for(int i=0;i<n;i++){
        if(a[i]==*it){
            count++;
        }
    }
    cout<<count;
}