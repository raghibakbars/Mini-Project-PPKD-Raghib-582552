# Mini Project Perpustakaan Sekolah (C++)

Program CLI sederhana berbasis C++ untuk tugas praktikum pemrograman komputer tentang pencatatan peminjaman dan pengembalian buku perpustakaan sekolah.

## Fitur Utama
- Menampilkan daftar buku beserta status ketersediaannya (`tersedia` / `sedang dipinjam`)
- Menampilkan daftar buku yang sedang dipinjam siswa
- Meminjam buku dengan batas maksimal **2 buku** per siswa dan validasi ketersediaan buku
- Mengembalikan buku serta memperbarui status ketersediaan dan daftar pinjaman

## Konsep C++ yang Digunakan
- `struct` (`Buku`) dan `array` (`buku[4]`, `pinjam[2]`)
- `function` (`tampilTabel()`)
- Perulangan (`while`, `for`) dan percabangan (`if-else`)
- Tipe data `bool`, `string`, dan `iostream`

## Cara Menjalankan
Compile file source code menggunakan `g++` lalu jalankan hasilnya:

```bash
g++ main.cpp -o perpustakaan
./perpustakaan
```
