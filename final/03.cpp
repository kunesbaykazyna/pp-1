#include <iostream>
#include <vector>
#include <string>
using namespace std;
int main(){
    int n;
    cin>>n;
    string s="0123456789ABCDEF";
    vector <char> a;
    if(n==0){
        cout<<'0';
        return 0;
    }
    while(n>0){
        a.push_back(s[n%16]);
        n=n/16;
    }
    for(int i=a.size()-1;i>=0;i--){
        cout<<a[i];
    }
}