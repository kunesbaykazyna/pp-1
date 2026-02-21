#include <vector>
#include <iostream>
#include <map>
#include <algorithm>
using namespace std;

int main() {
    int n;
    cin >> n;  // Ввод размера массива
    vector<int> a(n);
    
    // Ввод элементов массива
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
    
    map<int, int> count;
    
    // Подсчет частоты встречающихся элементов
    for (int i = 0; i < n; i++) {
        count[a[i]]++;
    }
    
    int m = a[0]; 
    int b = count[m]; 
    for (auto it = count.begin(); it != count.end(); it++) {
        if (it->second > b || (it->second == b && it->first < m)) {
            m = it->first;  
            b = it->second; 
        }
    }
    
    cout << m;  // Выводим результат
}
