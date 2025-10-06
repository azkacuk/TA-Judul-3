#include <iostream>
using namespace std;

int main() {
    int n, target, pos = -1;
    int arr[100];

    cout << "Masukkan jumlah elemen: ";
    cin >> n;

    cout << "Masukkan elemen array: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    cout << "Masukkan angka yang ingin dicari: ";
    cin >> target;

    // Sequential Search
    for (int i = 0; i < n; i++) {
        if (arr[i] == target) {
            pos = i;  // simpan posisi
            break;    // hentikan pencarian jika ketemu
        }
    }

    if (pos != -1) {
        cout << "Angka " << target << " ditemukan pada posisi ke-" << pos+1 << endl;
    } else {
        cout << "Angka " << target << " tidak ditemukan." << endl;
    }

    return 0;
}