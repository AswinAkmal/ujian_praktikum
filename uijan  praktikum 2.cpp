#include <iostream>

using namespace std;

int main() {
    const int kebawah = 5;      
    const int menyamping = 9;  

    for (int r = 0; r < kebawah; ++r) {
        int garis = menyamping - r * 2;          
        int spasi = (menyamping - garis) / 2;   

        for (int s = 0; s < spasi; ++s) cout << " ";
        for (int j = 0; j < garis; ++j) cout << "'";
        cout << '\n';
    }

    return 0;
}