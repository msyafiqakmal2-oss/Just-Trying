#include <iostream>
#include <string>
using namespace std;

// Struktur data mahasiswa
struct Mahasiswa {
    string nim;
    string nama;
    string jurusan;
};

// Fungsi menampilkan menu
void tampilMenu() {
    cout << "\n=== SISTEM MANAJEMEN MAHASISWA ===\n";
    cout << "1. Tambah Data Mahasiswa\n";
    cout << "2. Tampilkan Semua Data\n";
    cout << "3. Cari Mahasiswa (NIM)\n";
    cout << "4. Keluar\n";
    cout << "Pilih menu: ";
}

int main() {
    Mahasiswa data[100];
    int jumlah = 0;
    int pilihan;

    do {
        tampilMenu();
        cin >> pilihan;
        cin.ignore();

        if (pilihan == 1) {
            cout << "\nMasukkan NIM     : ";
            getline(cin, data[jumlah].nim);
            cout << "Masukkan Nama    : ";
            getline(cin, data[jumlah].nama);
            cout << "Masukkan Jurusan : ";
            getline(cin, data[jumlah].jurusan);

            jumlah++;
            cout << "Data berhasil ditambahkan!\n";
        }

        else if (pilihan == 2) {
            cout << "\n=== DAFTAR MAHASISWA ===\n";
            if (jumlah == 0) {
                cout << "Belum ada data.\n";
            } else {
                for (int i = 0; i < jumlah; i++) {
                    cout << "\nMahasiswa ke-" << i + 1 << endl;
                    cout << "NIM     : " << data[i].nim << endl;
                    cout << "Nama    : " << data[i].nama << endl;
                    cout << "Jurusan : " << data[i].jurusan << endl;
                }
            }
        }

        else if (pilihan == 3) {
            string cariNIM;
            bool ditemukan = false;

            cout << "\nMasukkan NIM yang dicari: ";
            getline(cin, cariNIM);

            for (int i = 0; i < jumlah; i++) {
                if (data[i].nim == cariNIM) {
                    cout << "\nDATA DITEMUKAN\n";
                    cout << "NIM     : " << data[i].nim << endl;
                    cout << "Nama    : " << data[i].nama << endl;
                    cout << "Jurusan : " << data[i].jurusan << endl;
                    ditemukan = true;
                    break;
                }
            }

            if (!ditemukan) {
                cout << "Data tidak ditemukan.\n";
            }
        }

        else if (pilihan == 4) {
            cout << "\nTerima kasih telah menggunakan program.\n";
        }

        else {
            cout << "\nPilihan tidak valid!\n";
        }

    } while (pilihan != 4);

    return 0;
}
