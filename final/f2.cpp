#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
bool isp(vector <int>s){
    int m=s.size();
    for(int i=0;i<m/2;i++){
        if(s[i]==s[m-i-1]){
            return true;
        }
    }
    return false;
}
int main(){
    int n,m;
    cin>>n>>m;
    int a[n][m];
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cin>>a[i][j];
        }
    }
    vector <int> first;
    vector <int> second;
    for(int i=0;i<m;i++){
        first.push_back(a[0][i]);
        second.push_back(a[n-1][i]);
    }
    if(isp(first)&& isp(second)){
        cout<<"yes"<<endl;
    }
    else{
        cout<<"no"<<endl;
    }
}