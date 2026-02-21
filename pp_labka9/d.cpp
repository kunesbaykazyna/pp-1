#include <iostream>
#include <string>
#include <algorithm>
#include <cmath>
#include <stack>
using namespace std;

bool check(char a, char b) {
    int num = (a - '0') * 10 + (b - '0'); 
    int root = sqrt(num);               
    return root * root == num;           
}

int main() {
    string n;
    cin >> n;
    stack<char>digit;
    for (int i = 0; i < n.length(); i++)
    {
        if (!digit.empty() && check(digit.top(), n[i])){
            digit.pop();
        } else digit.push(n[i]);
    }
    if (digit.empty()) cout << "Stack is empty";
    else {
        while (!digit.empty()) {
            cout << digit.top();
            digit.pop();
        }
    }
    return 0;
} 