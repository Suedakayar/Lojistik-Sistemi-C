#ifndef COMMON_H
#define COMMON_H

#define HASH_SIZE 10

typedef struct Paket {
    int id;
    char urun[50];
    struct Paket *next; // Zincirleme bağlantısı
} Paket;

typedef struct Komsu {
    int id;
    struct Komsu *next;
} Komsu;

typedef struct Sehir {
    int id;
    char isim[30];
    Komsu *komsular;
    int ziyaret;
} Sehir;

#endif
