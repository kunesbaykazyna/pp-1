#include <iostream>
#include <vector>
#include <cmath>
using namespace std;
int main() {
    string s;
    getline(cin,s);
    for (char c : s) {
        int count = 0;
        int ascii_value = static_cast<int>(c);
        if (ascii_value % 2 == 0) count++;
        if (ascii_value % 3 == 0) count++;
        if (ascii_value % 4 == 0) count++;
        cout << count << " ";
    }
    cout << endl;
    return 0;
}
