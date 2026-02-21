#include <iostream>
#include <map>
#include <algorithm>
using namespace std;

int main() {
    int n;
    cin >> n;
    map<int, int> a;
    for (int i = 0; i < n; i++) {
        int m;
        cin >> m;
        a[i] =m; 
    }
    map<int, int>::iterator maxElem = a.begin(); 
    for (map<int, int>::iterator it = a.begin(); it != a.end(); ++it) {
        if (it->second > maxElem->second) {
            maxElem = it; 
        }
    }
    cout << maxElem->second << endl;

    return 0;
}
