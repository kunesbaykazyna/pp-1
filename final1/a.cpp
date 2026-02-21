#include <iostream>
#include <string>
#include <set>
using namespace std;
int main(){
    int n,m;
    cin>>n>>m;
    for(int i=n;i<=m;i++){
        string s=to_string(i);
        set <char> d;
        bool ir=true;
        for(char c:s){
            if(d.count(c)){
                ir=false;
                break;
            }
            d.insert(c);
        }
        if(ir){
            cout<<i<<endl;
            return 0;
        }
    }
    cout<<"no"<<endl;
    return 0;
}