#include <iostream>
#include <map>
using namespace std;

int main() {
    map <char, int> a;  
    string s;
    int n;
    cin >> s;  
    for (int i = 0; i < s.size(); i++) {
        cin >> n;  
        a[s[i]] = n;  
    }
    for (map<char, int>::iterator it = a.begin(); it != a.end(); ++it) {
        cout << it->first << " -> " << it->second << endl;
    }

    return 0;
}
