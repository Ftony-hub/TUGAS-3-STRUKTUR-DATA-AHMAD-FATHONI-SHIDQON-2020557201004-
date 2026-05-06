//
//  main.cpp
//  latihan tampilan
//
//  Created by fathony on 04/05/26.
//

#include <iostream>
#include <iomanip>

using namespace std;

int main() {
    //array 2D untuk menyimpan data penjualan (3 baris x 3 kolom)
    int data[3][3] = {
        {150, 159, 230},
        {100, 125, 150},
        {210, 125, 156}
    };

    //header Tabel
    cout << "---------------------------------------------------------" << endl;
    cout << "|                    Tahun Penjualan                    |" << endl;
    cout << "|-------------------------------------------------------|" << endl;
    cout << "| No |      2021      |      2022      |      2023      |" << endl;
    cout << "|-------------------------------------------------------|" << endl;

    //loop untuk menampilkan isi array
    for (int i = 0; i < 3; i++) {
        //tampilkan nomor urut (i + 1)
        cout << "| " << (i + 1) << "  |";
        
        for (int j = 0; j < 3; j++) {
            //tampilkan data dari array dengan jarak yang rapi
            cout << setw(10) << data[i][j] << "      |";
        }
        cout << endl;
    }
    
    cout << "---------------------------------------------------------" << endl;

    return 0;
}
