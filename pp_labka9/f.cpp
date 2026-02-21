#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
#include <cmath>
#include <map>
#define ll long long

using namespace std;



int main() {
    int n , summ = 0;
    map<string, ll>committee;
    cin >> n;
    
    while (n--)
    {
        int m;
        cin >> m;
       
        for (int i = 0; i < m; i++)
        {
            pair<string, ll> temp;
            cin >> temp.first >> temp.second;
            summ +=temp.second;
            committee[temp.first] +=temp.second;
        }
    }
    for(auto s:committee){
        cout << s.first << " " << (double)(s.second*100)/summ << endl;
    }
    
    
    
    return 0;
} 
