#include <stdio.h>
#define MAX_SIZE 100 
void display(int arr[], int size) {
    printf("Dizi: ");
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}
int insert(int arr[], int *size, int capacity, int pos, int val) {
    if (*size >= capacity) {
        printf("Hata: Dizi dolu!\n");
        return 0;
    }
    if (pos < 0 || pos > *size) {
        printf("Hata: Gecersiz indis!\n");
        return 0;
    }
    for (int i = *size; i > pos; i--) {
        arr[i] = arr[i - 1];
    }
    arr[pos] = val;
    (*size)++;
    return 1;
}
int delete(int arr[], int *size, int pos) {
    if (*size <= 0) {
        printf("Hata: Dizi zaten bos!\n");
        return 0;
    }
    if (pos < 0 || pos >= *size) {
        printf("Hata: Gecersiz indis!\n");
        return 0;
    }
    for (int i = pos; i < *size - 1; i++) {
        arr[i] = arr[i + 1];
    }
    (*size)--;
    return 1;
}
int main() {
    int arr[MAX_SIZE] = {10, 20, 30, 40, 50};
    int size = 5;
    printf("Baslangic Durumu:\n");
    display(arr, size);
    printf("\n2. indise 25 ekleniyor...\n");
    insert(arr, &size, MAX_SIZE, 2, 25);
    display(arr, size);
    printf("\n4. indisteki eleman siliniyor...\n");
    delete(arr, &size, 4);
    display(arr, size);
    return 0;
}