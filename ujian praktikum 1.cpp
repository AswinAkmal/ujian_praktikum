#include <iostream>

using namespace std;

int main() {
    cout << "Matrix 4x4 : " << endl;
    int matrix[4][4] = {
        {1, 2, 3, 4},
        {5, 6, 7, 8},
        {9, 10, 11, 12},
        {13, 14, 15, 16}
    };

    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) {
            cout << matrix[i][j];
            if (j < 3) {
                cout << "\t";
            }
        }
        cout << endl;
    }

    return 0;
}