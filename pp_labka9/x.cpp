#include <iostream>
#include <algorithm>
#include <set>
#include <string>
using namespace std;

int main() {
    string s;
    getline(cin, s);  // Read the input string
    string original = s;  // Store the original string

    // Sort the string in descending order
    sort(s.begin(), s.end(), greater<char>());
    
    // Set to store unique permutations
    set<string> permutations;

    // Generate all permutations and store them in the set
    do {
        permutations.insert(s);  // Insert the permutation into the set
    } while (next_permutation(s.begin(), s.end()));  // Generate the next permutation

    // Use an iterator to print each unique permutation
    for (set<string>::iterator it = permutations.begin(); it != permutations.end(); ++it) {
        cout << *it ;  // Dereference the iterator to get the string
    }

    // Print the original string at the end
    cout << original;

    return 0;
}