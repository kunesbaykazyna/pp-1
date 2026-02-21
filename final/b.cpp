#include <iostream>
#include <vector>
#include <string>
using namespace std;
int main(){
    string s;
    getline(cin,s);
    int n;
    cin>>n;
    s.erase(0,n);
    for(int i=0;i<s.size();i++){
        cout<<s[i];
    }
}