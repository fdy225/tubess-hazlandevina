#include "tugasbesar.h"

int main() {
    List L;
    createList(L);

    Film* p1 = createFilm("Avengers");
    Film* p2 = createFilm("Frozen");
    Film* p3 = createFilm("Moana");

    insertFilm(L, p1);
    insertFilm(L, p2);
    insertFilm(L, p3);

    insertJadwal(cariFilm(L, "Avengers"), createJadwal("10:00", 45000));
    insertJadwal(cariFilm(L, "Avengers"), createJadwal("13:00", 50000));

    insertJadwal(cariFilm(L, "Frozen"), createJadwal("15:00", 40000));
    insertJadwal(cariFilm(L, "Frozen"), createJadwal("18:00", 45000));

    insertJadwal(cariFilm(L, "Moana"), createJadwal("19:00", 50000));

    int pilih = -1;
    string nama, jam;
    int harga;

    while (pilih != 0) {
        cout << "\n===== SISTEM RESERVASI BIOSKOP =====" << endl;
        cout << "1. Tambah Film" << endl;
        cout << "2. Hapus Film" << endl;
        cout << "3. Tambah Jadwal" << endl;
        cout << "4. Hapus Jadwal" << endl;
        cout << "5. Cari Film" << endl;
        cout << "6. Cari Jadwal" << endl;
        cout << "7. Tampilkan Jadwal" << endl;
        cout << "8. Tampilkan Semua Data" << endl;
        cout << "9. Reservasi Tiket" << endl;
        cout << "0. Keluar" << endl;

        cout << "Pilih menu: ";
        cin >> pilih;

        if (pilih == 1) {
            cout << "Masukkan nama film: ";
            cin >> nama;

            insertFilm(L, createFilm(nama));
        }

        else if (pilih == 2) {
            cout << "Masukkan nama film: ";
            cin >> nama;

            deleteFilm(L, nama);
        }

        else if (pilih == 3) {
            cout << "Masukkan nama film: ";
            cin >> nama;

            Film* p = cariFilm(L, nama);

            if (p != NULL) {
                cout << "Masukkan jam tayang: ";
                cin >> jam;

                cout << "Masukkan harga tiket: ";
                cin >> harga;

                insertJadwal(p, createJadwal(jam, harga));
            } else {
                cout << "Film tidak ditemukan!" << endl;
            }
        }

        else if (pilih == 4) {
            cout << "Masukkan nama film: ";
            cin >> nama;

            Film* p = cariFilm(L, nama);

            if (p != NULL) {
                cout << "Masukkan jam tayang: ";
                cin >> jam;

                deleteJadwal(p, jam);
            } else {
                cout << "Film tidak ditemukan!" << endl;
            }
        }

        else if (pilih == 5) {
            cout << "Masukkan nama film: ";
            cin >> nama;

            Film* p = cariFilm(L, nama);

            if (p != NULL) {
                cout << "Film ditemukan: " << p->nama << endl;
            } else {
                cout << "Film tidak ditemukan!" << endl;
            }
        }

        else if (pilih == 6) {
            cout << "Masukkan nama film: ";
            cin >> nama;

            Film* p = cariFilm(L, nama);

            if (p != NULL) {
                cout << "Masukkan jam tayang: ";
                cin >> jam;

                Jadwal* q = cariJadwal(p, jam);

                if (q != NULL) {
                    cout << "Jadwal ditemukan!" << endl;
                    cout << "Film: " << p->nama << endl;
                    cout << "Jam: " << q->jam << endl;
                    cout << "Harga: Rp" << q->harga << endl;
                } else {
                    cout << "Jadwal tidak ditemukan!" << endl;
                }
            } else {
                cout << "Film tidak ditemukan!" << endl;
            }
        }

        else if (pilih == 7) {
            cout << "Masukkan nama film: ";
            cin >> nama;

            Film* p = cariFilm(L, nama);

            printJadwal(p);
        }

        else if (pilih == 8) {
            printAll(L);
        }

        else if (pilih == 9) {
            reservasi(L);
        }

        else if (pilih == 0) {
            cout << "Terima kasih telah menggunakan sistem bioskop!" << endl;
        }

        else {
            cout << "Pilihan tidak tersedia!" << endl;
        }
    }

    return 0;
}
