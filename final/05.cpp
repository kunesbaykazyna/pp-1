#include <iostream>
#include <vector>
#include <algorithm>  
#include <cmath>    
using namespace std;

int main() {
    int n;
    cin >> n; 
    vector<int> v(n);
    for (int i = 0; i < n; i++) {
        cin >> v[i];
    }
    if (n < 2) {
        cout << 0 << endl;
        return 0;
    }
    int max_diff = 0;

    for (int i = 0; i < n - 1; i++) {
        max_diff = max(max_diff, abs(v[i]+v[i + 1]));
    }
    cout << max_diff << endl;
    return 0;
}
