#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main(){
    int n;
    vector<int> numbers{};
    while(cin>>n){
        numbers.push_back(n);
    }
    sort(numbers.begin(), numbers.end());
    for(int i=0; i<numbers.size(); i++){
        if(numbers[i]==numbers[i+1]){
            cout<<numbers[i]<<" ";
            cout<<numbers[i]<<" ";
            i++;
        }
    }
}