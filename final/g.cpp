#include <iostream>
#include <vector>
using namespace std;
int main(){
    int n;
    cin>>n;
    vector <int> a(n);
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    int min=INT_MAX;
    for(int i=0;i<n-2;i++){
        int sum=a[i]+a[i+1]+a[i+2];
        if(sum<min){
            min=sum;
        }
    }
    cout<<min<<endl;
}