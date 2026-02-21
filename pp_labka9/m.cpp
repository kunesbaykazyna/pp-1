#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int g(){
    static int n=1; 
    return n++;
}
int main(){
    int n;
    cin>>n;
    vector <int> a(n);
    generate(a.begin(),a.end(),g);
    for(int i=1;i<=n;i++){
        for(int j=0;j<i;j++){
            cout<<i<<" ";
        }
    }
}