#include <iostream>
#include <vector>
#include <unordered_set>
using namespace std;
int main(){
    int n,m;
    cin>>n;
    vector <int> a(n);
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    cin>>m;
    vector <int> b(m);
    for(int i=0;i<m;i++){
        cin>>b[i];
    }
    for(int t:b){
        unordered_set <int> s;
        bool is=false;
        for(int r:a){
            int result=t-r;
            if(s.count(result)){
                is=true;
                break;
            }
            s.insert(r);
        }
    cout<<(is? "yes":"no")<<endl;

    }
    return 0;
}
