#include <vector>
#include <iostream>
#include <map>
#include <algorithm>
using namespace std;
long long RowSum(vector<int> row){
    long long sum = 0;
    for(int number : row) sum += number;
    return sum;
}
int main() {
    int MatrixSize;
    cin >> MatrixSize;
    vector<vector<int>> matrix;
    for(int i = 0; i < MatrixSize; i++){
        int RowSize;
        cin >> RowSize;
        vector<int> row;
        for(int j = 0; j < RowSize; j++){
            int temp;
            cin >> temp;
            row.push_back(temp);
        }
        matrix.push_back(row);
    }
    sort(matrix.begin(), matrix.end(), [](vector<int> row1, vector<int> row2){
        long long RowSum1 = RowSum(row1), RowSum2 = RowSum(row2);
        if(RowSum1 == RowSum2){
            if(row1.size() == row2.size()){
                return row1.at(0) < row2.at(0);    
            }
            return row1.size() < row2.size();
        }
        return RowSum1 < RowSum2;
    });
    for(auto row : matrix){
        for(int number : row)
            cout << number << ' ';
        cout << '\n';
    }

}
