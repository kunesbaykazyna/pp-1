#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int main(){
    vector <int> a;
    int n;
    while(cin>>n){
    a.push_back(n);
    }
    sort(a.begin(),a.end());
    for(int i=0;i<a.size();i++){
        if (a[i]==a[i+1]){
            cout<<a[i]<<" "<<a[i+1]<< " ";
            i++;
    }
}
}