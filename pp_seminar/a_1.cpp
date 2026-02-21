#include <vector>
#include <iostream>
#include <cmath>
#include <algorithm>
using namespace std;
bool is_square(int s){
    int d=sqrt(s);
    return s%d==0;
}
int main(){
    int n;
    cin>>n;
    int count=0;
    vector <int> a(n);
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    for(int s:a){
        if(is_square(s)){
            count++;
        }
    }
    cout<<count<<endl;

}