#include "tugasbesar.h"

void createList(List &L) {
    L.first = NULL;
}

Film* createFilm(string nama) {
    Film* p = new Film;

    p->nama = nama;
    p->next = NULL;
    p->firstJadwal = NULL;

    return p;
}

Jadwal* createJadwal(string jam, int harga) {
    Jadwal* q = new Jadwal;

    q->jam = jam;
    q->harga = harga;
    q->tiketTerjual = 0;
    q->next = NULL;

    return q;
}

Film* cariFilm(List L, string nama) {
    Film* p = L.first;

    while (p != NULL && p->nama != nama) {
        p = p->next;
    }

    return p;
}

Jadwal* cariJadwal(Film* p, string jam) {
    if (p == NULL) {
        return NULL;
    }

    Jadwal* q = p->firstJadwal;

    while (q != NULL && q->jam != jam) {
        q = q->next;
    }

    return q;
}

void insertFilm(List &L, Film* p) {
    if (cariFilm(L, p->nama) != NULL) {
        cout << "Film sudah ada!" << endl;
        delete p;
    } else if (L.first == NULL) {
        L.first = p;
    } else {
        Film* q = L.first;

        while (q->next != NULL) {
            q = q->next;
        }

        q->next = p;
    }
}

void insertJadwal(Film* p, Jadwal* q) {
    if (p == NULL) {
        cout << "Film tidak ditemukan!" << endl;
        delete q;
    } else if (cariJadwal(p, q->jam) != NULL) {
        cout << "Jadwal sudah ada!" << endl;
        delete q;
    } else if (p->firstJadwal == NULL) {
        p->firstJadwal = q;
    } else {
        Jadwal* r = p->firstJadwal;

        while (r->next != NULL) {
            r = r->next;
        }

        r->next = q;
    }
}

void deleteFilm(List &L, string nama) {
    Film* p = L.first;
    Film* prev = NULL;

    while (p != NULL && p->nama != nama) {
        prev = p;
        p = p->next;
    }

    if (p == NULL) {
        cout << "Film tidak ditemukan!" << endl;
    } else {
        if (prev == NULL) {
            L.first = p->next;
        } else {
            prev->next = p->next;
        }

        Jadwal* q = p->firstJadwal;

        while (q != NULL) {
            Jadwal* hapus = q;
            q = q->next;
            delete hapus;
        }

        delete p;

        cout << "Film berhasil dihapus!" << endl;
    }
}

void deleteJadwal(Film* p, string jam) {
    if (p == NULL) {
        cout << "Film tidak ditemukan!" << endl;
    } else {
        Jadwal* q = p->firstJadwal;
        Jadwal* prev = NULL;

        while (q != NULL && q->jam != jam) {
            prev = q;
            q = q->next;
        }

        if (q == NULL) {
            cout << "Jadwal tidak ditemukan!" << endl;
        } else {
            if (prev == NULL) {
                p->firstJadwal = q->next;
            } else {
                prev->next = q->next;
            }

            delete q;

            cout << "Jadwal berhasil dihapus!" << endl;
        }
    }
}

void printJadwal(Film* p) {
    if (p == NULL) {
        cout << "Film tidak ditemukan!" << endl;
    } else {
        cout << "\nFilm: " << p->nama << endl;

        Jadwal* q = p->firstJadwal;

        if (q == NULL) {
            cout << "Belum ada jadwal." << endl;
        }

        while (q != NULL) {
            cout << "Jam: " << q->jam
                 << " | Harga: Rp" << q->harga
                 << " | Tiket Terjual: " << q->tiketTerjual
                 << endl;

            q = q->next;
        }
    }
}

void printAll(List L) {
    Film* p = L.first;

    if (p == NULL) {
        cout << "Belum ada data film." << endl;
    }

    while (p != NULL) {
        printJadwal(p);
        p = p->next;
    }
}

void reservasi(List L) {
    string nama, jam;
    int jumlah;

    cout << "Masukkan nama film: ";
    cin >> nama;

    Film* p = cariFilm(L, nama);

    if (p == NULL) {
        cout << "Film tidak ditemukan!" << endl;
    } else {
        cout << "Masukkan jam tayang: ";
        cin >> jam;

        Jadwal* q = cariJadwal(p, jam);

        if (q == NULL) {
            cout << "Jadwal tidak ditemukan!" << endl;
        } else {
            cout << "Masukkan jumlah tiket: ";
            cin >> jumlah;

            if (jumlah > 0) {
                q->tiketTerjual = q->tiketTerjual + jumlah;

                int total = q->harga * jumlah;

                cout << "\nReservasi berhasil!" << endl;
                cout << "Film: " << p->nama << endl;
                cout << "Jam: " << q->jam << endl;
                cout << "Jumlah tiket: " << jumlah << endl;
                cout << "Total harga: Rp" << total << endl;
            } else {
                cout << "Jumlah tiket tidak valid!" << endl;
            }
        }
    }
}
