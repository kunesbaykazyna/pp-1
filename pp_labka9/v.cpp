#include <iostream> 
#include <vector>
#include <string>
#include <set>
#include <algorithm>
using namespace std;
int main(){
    string s;
    cin>>s;
    cout<<"The anagram variants for string "<<s<<" are: "<<endl;
    sort(s.begin(),s.end());

    set<string> permutations;
     do {
        permutations.insert(s);  // Insert the permutation into the set
    } while (next_permutation(s.begin(), s.end()));  // Generate the next permutation

    // Use an iterator to print each unique permutation
    for (set<string>::iterator it = permutations.begin(); it != permutations.end(); ++it) {
            cout << *it <<endl; 
        } // Dereference the iterator to get the string


    return 0;
}