#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "hash.h"

Paket* hash_tablosu[HASH_SIZE] = {NULL};

// Tip A: Modulo Hash Fonksiyonu
int hash_f(int id) { return id % HASH_SIZE; }

void paket_ekle(int id, char* isim) {
    int index = hash_f(id);
    Paket* yeni = (Paket*)malloc(sizeof(Paket));
    yeni->id = id;
    strcpy(yeni->urun, isim);
    
    // Zincirleme (Chaining) Mantigi
    yeni->next = hash_tablosu[index];
    hash_tablosu[index] = yeni;
    
    printf("[BELLEK] Paket ID:%d -> Adres: %p | Next: %p | Indeks: %d\n", 
           id, (void*)yeni, (void*)yeni->next, index);
}
