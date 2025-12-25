#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int row;
    int column;
    int value;
} SparseElement;


int main()
{
    int dizi[5][6] = {
        {0, 0, 5, 0, 0, 0},
        {9, 0, 0, 0, 0, 0},
        {0, 0, 0, 0, 3, 0},
        {0, 0, 0, 0, 0, 0},
        {0, 7, 0, 0, 0, 2}
    };

    int sayac = 0;

    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 6; j++) {
            if (dizi[i][j] != 0)
            {
                sayac++;
            }
        }
    }

    SparseElement* yenidizi = (SparseElement*)malloc(sayac * sizeof(SparseElement));

    if (yenidizi == NULL) {
        printf("Hafiza ayirma basarisiz!");
        return 1;
    }

    int x = 0;

    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 6; j++) {
            if (dizi[i][j] != 0)
            {
                yenidizi[x].row = i;
                yenidizi[x].column = j;
                yenidizi[x].value = dizi[i][j];

                x++;
            }
        }
    }

    printf("Seyrek Matris (Olusturuldu:\n");
    printf("Toplam %d adet 0 olmayan eleman bulundu.\n\n", sayac);
    printf("SATIR\tSUTUN\tDEGER\n");

    for (int i = 0; i < sayac; i++) {
        printf("%d\t%d\t%d\n",
               yenidizi[i].row,
               yenidizi[i].column,
               yenidizi[i].value);
    }

    free(yenidizi);

    return 0;
}