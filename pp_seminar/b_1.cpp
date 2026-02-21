#include <vector>
#include <iostream>
#include <algorithm>
#include <string>
using namespace std;
void count_t(vector <string>& a){
    int count=0;
    for(int i=0;i<a.size();i++){
        if(i==0 || i==2){
            continue;
        }
        if(a[i].length()%i==0){
            count++;
        }
    }
    cout<<count<<endl;
}
int main(){
    int n;
    cin>>n;
    vector <string> a;
    string s;
    for(int i=0;i<n;i++){
        cin>>s;
        a.push_back(s);
    }
    count_t(a);
}