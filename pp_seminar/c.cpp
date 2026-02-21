#include <iostream>
#include <vector>
#include <algorithm>
#include <string>
#include <cctype>
using namespace std;
void upperc(string str) {
    for (char ch : str) {
        ch = toupper(ch);
    }
}
int main() {
    int n;
    cin >> n;
    vector<string> a(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    string b;
    cin >> b;

    upperc(b);
    for_each(a.begin(), a.end(), [](string word) {
        upperc(word);
    });

    int countt = count(a.begin(), a.end(), b);

    if (countt== 1) {
        cout << 1 << endl;
    } else if (countt == 0) {
        cout << 0 << endl;
    } else {
        cout << 2 << endl;
    }

    return 0;
}
