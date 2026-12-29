#ifndef TUGASBESAR_H_INCLUDED
#define TUGASBESAR_H_INCLUDED
#include <iostream>
#include <string>

using namespace std;

struct Jadwal {
    string jam;
    int harga;
    int tiketTerjual;
    Jadwal* next;
};

struct Film {
    string nama;
    Film* next;
    Jadwal* firstJadwal;
};

struct List {
    Film* first;
};

void createList(List &L);

Film* createFilm(string nama);
Jadwal* createJadwal(string jam, int harga);

void insertFilm(List &L, Film* p);
void insertJadwal(Film* p, Jadwal* q);

Film* cariFilm(List L, string nama);
Jadwal* cariJadwal(Film* p, string jam);

void deleteFilm(List &L, string nama);
void deleteJadwal(Film* p, string jam);

void printJadwal(Film* p);
void printAll(List L);

void reservasi(List L);
#endif // TUGASBESAR_H_INCLUDED
