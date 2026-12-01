#include <iostream>
#include <string>
using namespace std;

struct Buku {
    string noID;
    string judul;
    string pengarang;
    string penerbit;
    bool status; // 1 = tersedia, 0 = dipinjam
};

void tampilTabel(Buku buku[]) {
    cout << "ID | JUDUL  | PENGARANG  | PENERBIT  | TERSEDIA" << endl;
    cout << "-----------------------------------------------" << endl;
    for (int i = 0; i < 4; i++) {
        cout << buku[i].noID << " | " << buku[i].judul << " | " << buku[i].pengarang << " | " << buku[i].penerbit << " | " << buku[i].status << endl;
    }
}

int main() {
    // data awal buku
    Buku buku[4] = {
        {"01", "judul1", "pengarang1", "penerbit1", true},
        {"02", "judul2", "pengarang2", "penerbit2", false},
        {"03", "judul3", "pengarang3", "penerbit3", false},
        {"04", "judul4", "pengarang4", "penerbit4", false}
    };

    // data awal siswa
    string idSiswa = "007";
    string pinjam[2] = {"02", "04"};
    int jumlahPinjam = 2;

    cout << "Selamat datang di perpustakaan sekolah!" << endl;

    string pilih = "";
    while (pilih != "L" && pilih != "l") {
        cout << "Pilihan menu:" << endl;
        cout << "   1. Lihat tabel ('T')" << endl;
        cout << "   2. Lihat pinjaman saya ('S')" << endl;
        cout << "   3. Pinjam buku ('P')" << endl;
        cout << "   4. Kembalikan buku ('K')" << endl;
        cout << "   5. Keluar ('L')" << endl;
        cout << "Your input: ";
        if (!(cin >> pilih)) {
            break;
        }

        if (pilih == "T" || pilih == "t") {
            tampilTabel(buku);
            cout << endl;
        }
        else if (pilih == "S" || pilih == "s") {
            if (jumlahPinjam == 0) {
                cout << "Nomor siswa " << idSiswa << " tidak sedang meminjam buku" << endl;
            } else {
                cout << "Nomor siswa " << idSiswa << " sedang meminjam buku ";
                for (int i = 0; i < jumlahPinjam; i++) {
                    cout << pinjam[i];
                    if (i < jumlahPinjam - 1) {
                        cout << ", ";
                    }
                }
                cout << endl;
            }
            cout << endl;
        }
        else if (pilih == "P" || pilih == "p") {
            if (jumlahPinjam >= 2) {
                cout << "Anda sudah meminjam 2 buku, tidak bisa meminjam lagi" << endl << endl;
            } else {
                string idBuku;
                cout << "Tulis ID buku yang akan dipinjam:" << endl;
                cout << "Your input: ";
                cin >> idBuku;

                int ketemu = 0;
                for (int i = 0; i < 4; i++) {
                    if (buku[i].noID == idBuku) {
                        ketemu = 1;
                        if (buku[i].status == false) {
                            cout << "Mohon maaf buku sedang dipinjam." << endl;
                        } else {
                            buku[i].status = false;
                            pinjam[jumlahPinjam] = idBuku;
                            jumlahPinjam = jumlahPinjam + 1;
                            cout << "Siswa " << idSiswa << " telah berhasil meminjam buku " << idBuku << endl;
                        }
                        break;
                    }
                }

                if (ketemu == 0) {
                    cout << "Mohon maaf buku " << idBuku << " tidak ada di dalam daftar" << endl;
                }
                cout << endl;
            }
        }
        else if (pilih == "K" || pilih == "k") {
            if (jumlahPinjam == 0) {
                cout << "Anda tidak sedang meminjam buku." << endl << endl;
            } else {
                string idBuku;
                cout << "Tulis ID buku yang akan dikembalikan:" << endl;
                cout << "Your input: ";
                cin >> idBuku;

                int ketemuBuku = 0;
                int ketemuPinjam = 0;

                for (int i = 0; i < 4; i++) {
                    if (buku[i].noID == idBuku) {
                        ketemuBuku = 1;

                        for (int j = 0; j < jumlahPinjam; j++) {
                            if (pinjam[j] == idBuku) {
                                ketemuPinjam = 1;
                                buku[i].status = true;
                                for (int k = j; k < jumlahPinjam - 1; k++) {
                                    pinjam[k] = pinjam[k + 1];
                                }
                                jumlahPinjam = jumlahPinjam - 1;
                                cout << "Siswa " << idSiswa << " telah berhasil mengembalikan buku " << idBuku << endl;
                                break;
                            }
                        }

                        if (ketemuPinjam == 0) {
                            cout << "Mohon maaf buku " << idBuku << " tidak sedang Anda pinjam" << endl;
                        }
                        break;
                    }
                }

                if (ketemuBuku == 0) {
                    cout << "Mohon maaf buku " << idBuku << " tidak ada di dalam daftar" << endl;
                }
                cout << endl;
            }
        }
        else if (pilih == "L" || pilih == "l") {
            cout << "Program ditutup" << endl << endl;
            cout << "Terima kasih" << endl;
        }
        else {
            cout << "Input tidak ada di pilihan menu" << endl << endl;
        }
    }

    return 0;
}
