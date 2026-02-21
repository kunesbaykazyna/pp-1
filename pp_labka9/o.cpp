#include <bits/stdc++.h> 
using namespace std; 
 
bool isPalindrome(vector<int> v) { 
    return equal(v.begin(), v.end(), v.rbegin()); 
} 
 
int main () { 
    int n; 
    cin >> n; 
    vector<int> v(n); 
    for (int i = 0; i < n; i++) { 
        cin >> v[i]; 
    } 
    sort(v.begin(), v.end()); 
    do { 
        if(isPalindrome(v)) { 
            for (int num : v) cout << num << " "; 
            cout << endl; 
            return 0; 
    }    
} while (next_permutation(v.begin(), v.end())); 
    cout << "Impossible" << endl; 
    return 0; 
}
