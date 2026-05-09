#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "graph.h"

Sehir* sehirler[10] = {NULL};

void sehir_ekle(int id, char* isim) {
    sehirler[id] = (Sehir*)malloc(sizeof(Sehir));
    sehirler[id]->id = id;
    strcpy(sehirler[id]->isim, isim);
    sehirler[id]->komsular = NULL;
    sehirler[id]->ziyaret = 0;
}

void yol_ekle(int k, int h) {
    Komsu* yeni = (Komsu*)malloc(sizeof(Komsu));
    yeni->id = h;
    yeni->next = sehirler[k]->komsular;
    sehirler[k]->komsular = yeni;
}

void DFS(int id) {
    if (sehirler[id] == NULL || sehirler[id]->ziyaret) return;
    printf("-> %s Ziyaret Edildi. (Adres: %p)\n", sehirler[id]->isim, (void*)sehirler[id]);
    sehirler[id]->ziyaret = 1;
    
    Komsu* kom = sehirler[id]->komsular;
    while(kom) {
        DFS(kom->id);
        kom = kom->next;
    }
}

void dfs_sifirla() {
    for(int i=0; i<10; i++) {
        if(sehirler[i]) sehirler[i]->ziyaret = 0;
    }
}
