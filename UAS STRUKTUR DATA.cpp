#include <iostream>
#include <stack>
#include <string>

using namespace std;

int main() {

    stack<string> tugas;
    int pilih;
    string data;

    do {

        cout << "\n=====================================================\n";
        cout << "         Aplikasi Manajemen Tugas Harian\n";
        cout << "         Menggunakan Struktur Data STACK\n";
        cout << "=====================================================\n";
        cout << "Nama Mahasiswa : JAYA AGENG SAPURO\n";
        cout << "NIM            : 202557201016\n";
        cout << "=====================================================\n";
        cout << "1. Tambah Tugas\n";
        cout << "2. Hapus Tugas Teratas\n";
        cout << "3. Tampilkan Daftar Tugas\n";
        cout << "4. Keluar\n";
        cout << "=====================================================\n";
        cout << "Pilih Menu : ";
        cin >> pilih;
        cin.ignore();

        switch (pilih) {

        case 1:
            cout << "\nMasukkan Nama Tugas : ";
            getline(cin, data);
            tugas.push(data);

            cout << "\n====================================\n";
            cout << " Tugas berhasil ditambahkan!\n";
            cout << "====================================\n";
            break;

        case 2:
            if (tugas.empty()) {
                cout << "\n====================================\n";
                cout << " Stack masih kosong!\n";
                cout << "====================================\n";
            } else {
                cout << "\n====================================\n";
                cout << "Tugas yang dihapus : " << tugas.top() << endl;
                tugas.pop();
                cout << " Tugas berhasil dihapus.\n";
                cout << "====================================\n";
            }
            break;

        case 3:
            if (tugas.empty()) {
                cout << "\n====================================\n";
                cout << "Belum ada tugas yang tersimpan.\n";
                cout << "====================================\n";
            } else {

                stack<string> tampil = tugas;

                cout << "\n====================================\n";
                cout << "       DAFTAR TUGAS HARIAN\n";
                cout << "====================================\n";

                int nomor = 1;

                while (!tampil.empty()) {
                    cout << nomor << ". " << tampil.top() << endl;
                    tampil.pop();
                    nomor++;
                }

                cout << "====================================\n";
            }
            break;

        case 4:
            cout << "\n=====================================================\n";
            cout << "   Terima Kasih Telah Menggunakan Aplikasi\n";
            cout << "               TASKSTACK PRO\n";
            cout << "=====================================================\n";
            cout << "Nama : JAYA AGENG SAPURO\n";
            cout << "NIM  : 202557201016\n";
            cout << "=====================================================\n";
            break;

        default:
            cout << "\nPilihan tidak tersedia, silakan coba lagi!\n";
        }

    } while (pilih != 4);

    return 0;
}
