#include<iostream>
using namespace std;

int main() {
    int size;
    cout << "Enter order of square matrix: ";
    cin >> size;

    int arr[size][size];  
    cout << "Enter elements:\n";
    for (int i = 0; i < size; i++) {
        for (int j = 0; j < size; j++) {
            cin >> arr[i][j];
        }
    }

    
    int x = 0;
    for (int i = 0; i < size; i++) {
        for (int j = 0; j < size; j++) {
            if (arr[i][j] != 0)
                x++;
        }
    }

   
    int sparsematrix[x][3];  
    int k = 0;
    for (int i = 0; i < size; i++) {
        for (int j = 0; j < size; j++) {
            if (arr[i][j] != 0) {
                sparsematrix[k][0] = i;       // row
                sparsematrix[k][1] = j;       // col
                sparsematrix[k][2] = arr[i][j]; // value
                k++;
            }
        }
    }

    cout << "\nTriplet form (row col val):\n";
    for (int i = 0; i < k; i++) {
        cout << sparsematrix[i][0] << " "<< sparsematrix[i][1] << " " << sparsematrix[i][2] << endl;
    }

    // Transpose (just swap row and col)
    cout << "\nTranspose in triplet form:\n";
    for (int i = 0; i < k; i++) {
        cout << sparsematrix[i][1] << " "   << sparsematrix[i][0] << " "  << sparsematrix[i][2] << endl;
    }

    return 0;
}