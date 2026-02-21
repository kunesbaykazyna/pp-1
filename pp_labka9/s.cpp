#include <vector>
#include <iostream>
#include <set>
#include <algorithm>
using namespace std;
int main(){
    int n;
    cin>>n;
    vector <int> a(n);
    for (int i=0;i<n;i++){
        cin>>a[i];
    }
    set<int> unique_elements(a.begin(), a.end());

    // Переводим множество обратно в вектор
     vector<int> unique_vector(unique_elements.begin(), unique_elements.end());

    // Генерация всех перестановок для уникальных чисел
     sort(unique_vector.begin(), unique_vector.end()); 
     set<vector<int>> permutations;
     do {
        permutations.insert(unique_vector); 
    } while (next_permutation(unique_vector.begin(), unique_vector.end()));  // Generate the next permutation
    for (set<vector<int>>::iterator it = permutations.begin(); it != permutations.end(); ++it) {
         for (int i = 0; i < it->size(); ++i){
            cout << (*it)[i] <<" ";
        } 
        cout<<endl;
    }


    return 0;
}