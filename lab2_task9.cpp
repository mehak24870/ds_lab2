#include <iostream>
using namespace std;

int main() {
    int rows, cols;

    
    cout << "Enter number of rows: ";
    cin >> rows;
    cout << "Enter number of columns: ";
    cin >> cols;

    
    int** matrix = new int*[rows];
    for (int i = 0; i < rows; i++) {
        matrix[i] = new int[cols];
    }

    
    cout << "Enter elements of the matrix:\n";
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            cin >> matrix[i][j];
        }
    }
    
    cout << "\nMatrix in normal form:\n";
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            cout << matrix[i][j] << " ";
        }
        cout << endl;
    }

    // Count non-zero elements
    int nonZero = 0;
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            if (matrix[i][j] != 0)
                nonZero++;
        }
    }

    int** compressed = new int*[nonZero];
    for (int i = 0; i < nonZero; i++) {
        compressed[i] = new int[3];
    }


    int k = 0;
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            if (matrix[i][j] != 0) {
                compressed[k][0] = i;       // row index
                compressed[k][1] = j;       // column index
                compressed[k][2] = matrix[i][j]; // value
                k++;
            }
        }
    }

    cout << "\nMatrix in compressed form (row, column, value):\n";
    for (int i = 0; i < nonZero; i++) {
        cout << compressed[i][0] << " "
             << compressed[i][1] << " "
             << compressed[i][2] << endl;
    }
    
    for (int i = 0; i < rows; i++) delete[] matrix[i];
    delete[] matrix;

    for (int i = 0; i < nonZero; i++) delete[] compressed[i];
    delete[] compressed;

    return 0;
}
