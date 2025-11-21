// Soal 1
struct Mahasiswa {
    string nama;
    int umur;
    float nilai;
};

int main() {
    
    Mahasiswa mhs = {"Budi", 20, 88.5};

    cout << "=== Soal 1 ===" << endl;
    cout << "Nama  : " << mhs.nama << endl;
    cout << "Umur  : " << mhs.umur << endl;
    cout << "Nilai : " << mhs.nilai << endl << endl;
    
    
        // Soal 2
    struct Mobil {
        string merk;
        int tahun;
        string warna;
    };

    Mobil mobil1 = {"Toyota", 2020, "Hitam"};
    Mobil mobil2 = {"Honda", 2019, "Merah"};

    cout << "=== Soal 2 ===" << endl;
    cout << "Mobil 1: " << mobil1.merk << ", " << mobil1.tahun << ", " << mobil1.warna << endl;
    cout << "Mobil 2: " << mobil2.merk << ", " << mobil2.tahun << ", mobil2.warna << endl << endl;
    
    
        // Soal 3
    struct Buku {
        string judul;
        string pengarang;
        int harga;
    };

    // Fungsi untuk menampilkan data buku
    auto tampilBuku = [](Buku b) {
        cout << "Judul     : " << b.judul << endl;
        cout << "Pengarang : " << b.pengarang << endl;
        cout << "Harga     : " << b.harga << endl;
    };

    Buku buku1 = {"Laskar Pelangi", "Andrea Hirata", 75000};

    cout << "=== Soal 3 ===" << endl;
    tampilBuku(buku1);
    cout << endl;



    // Soal 4
    struct Siswa {
        string nama;
        string kelas;
        int nis;
    };

    Siswa daftar[3] = {
        {"Ani", "10A", 12345},
        {"Budi", "10B", 12346},
        {"Cici", "10C", 12347}
    };

    cout << "=== Soal 4 ===" << endl;
    for(int i = 0; i < 3; i++) {
        cout << "Siswa " << i+1 << endl;
        cout << "Nama  : " << daftar[i].nama << endl;
        cout << "Kelas : " << daftar[i].kelas << endl;
        cout << "NIS   : " << daftar[i].nis << endl << endl;
    }

    return 0;
}