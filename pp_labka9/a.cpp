#include <iostream>
#include <vector>
#include <algorithm>
#include <string>
#include <cctype>
using namespace std;
int main() {
    vector<string> a;
    string b;
    while(cin>>b){
        a.push_back(b);
        if(b=="stop"){
            break;
        }
    }
    int countt=0;
    for(string c:a){
        countt=count(a.begin(),a.end(),c);
    }
    cout<<countt<<endl;
    return 0;
}
