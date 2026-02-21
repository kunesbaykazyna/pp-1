#include <iostream>
#include <string>
#include <map>
#include <set>
using namespace std;
int main() {
    string s;
    cin >> s;
    map<char, int> a; 
    for (char i : s) {
        a[i]++;
    }
    for (char i : s) {
        if (a[i] == 1) {  
            cout << i;
        }
    }
    return 0;
}
