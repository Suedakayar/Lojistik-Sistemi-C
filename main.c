#include <stdio.h>
#include <ctype.h>
#include "common.h"
#include "hash.h"
#include "graph.h"

int main() {
    sehir_ekle(0, "Istanbul"); sehir_ekle(1, "Ankara");
    sehir_ekle(2, "Izmir"); sehir_ekle(3, "Bursa");
    yol_ekle(0, 1); yol_ekle(1, 2); yol_ekle(2, 3); yol_ekle(0, 3);

    char secim[10];
    printf("=== LOJISTIK HIBRIT SISTEM - SUEDA KAYAR ===\n");
    
    while(1) {
        printf("\n1. Paket Ekle (Zincirleme Hash)\n2. DFS Rota Gez\nx. Cikis\nSecim: ");
        scanf("%s", secim);
        
        if(tolower(secim[0]) == 'x') break;

        if(secim[0] == '1') {
            int id; char urun[50];
            printf("ID ve Urun Adi (Ornek: 111 Telefon): ");
            scanf("%d %s", &id, urun);
            paket_ekle(id, urun);
        } else if(secim[0] == '2') {
            dfs_sifirla();
            printf("\n--- DFS Rota ---\n");
            DFS(0);
        }
    }
    return 0;
}
