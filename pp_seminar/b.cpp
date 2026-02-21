#include <vector>
#include <iostream>
#include <algorithm>
#include <string>
using namespace std;
bool  evensize(string s){
    return s.size()%2==0;
}
int main(){
    vector<string> a= {"Ala","Anna","Almat","Zere","Bekzat"};
    int count =count_if(a.begin(), a.end(), evensize);
    
    cout << count <<endl;
    return 0;
}

