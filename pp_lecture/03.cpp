#include <iostream>
#include <vector>
#include <string>
#include <algorithm>

using namespace std;

bool isEven(string numbers) {
    return numbers.front()=='A';
    }

int main() {
    vector<string> numbers = {"Ala","Anna","Almat","Zere","Bekzat"};
    int count = std::count_if(numbers.begin(), numbers.end(), isEven);
    
    cout << "Number of even elements: " << count << std::endl;
    return 0;
}