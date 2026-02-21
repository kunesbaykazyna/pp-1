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
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    vector <int>c=a;
    vector <int> b(n);
    generate(b.begin(),b.end(),g);
    reverse(a.begin(),a.end());
    if(c==b){
        cout<<"Yes"<<endl;
    }
    else if (a==b)
    {
        cout<<"YES"<<endl;
    }
    else{
        cout<<"NO"<<endl;
    }
}

