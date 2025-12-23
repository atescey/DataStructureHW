#include <stdio.h>

#define MAX 60

int arr[MAX];
int size = 0;

void insert(int value) {
    if (size == MAX) {
        printf("Dizi dolu! Ekleme yapilamadi.\n");
        return;
    }
    arr[size] = value;
    size++;
}

void deleteElement(int value) {
    int i, j;
    for (i = 0; i < size; i++) {
        if (arr[i] == value) {
            for (j = i; j < size - 1; j++) {
                arr[j] = arr[j + 1];
            }
            size--;
            printf("%d silindi\n", value);
            return;
        }
    }
    printf("%d bulunamadi silme islemi yapilamadi\n", value);
}

int search(int value) {
    for (int i = 0; i < size; i++) {
        if (arr[i] == value) {
            return i;
        }
    }
    return -1;
}

void printArray() {
    if (size == 0) {
        printf("Dizi bos\n");
        return;
    }

    printf("Dizi elemanlari: ");
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int main() {

    int n, value, choice;

    printf("Dizinin eleman sayisini giriniz: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        printf("arr[%d] = ", i);
        scanf("%d", &value);
        insert(value);
    }

    do {
        printf("\n--- işlemlerimiz ---\n");
        printf("1. Eleman ekle\n");
        printf("2. Eleman sil\n");
        printf("3. Eleman ara\n");
        printf("4. Diziyi yazdir\n");
        printf("0. Cikis\n");
        printf("Seciminiz: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Eklemek istediginiz sayiyi girin: ");
                scanf("%d", &value);
                insert(value);
                break;

            case 2:
                printf("Silmek istediginiz sayiyi girin: ");
                scanf("%d", &value);
                deleteElement(value);
                break;

            case 3: {
                printf("Aradiginiz sayiyi girin: ");
                scanf("%d", &value);
                int index = search(value);
                if (index != -1)
                    printf("Eleman %d. indekste bulundu.\n", index);
                else
                    printf("Eleman bulunamadi.\n");
                break;
            }

            case 4:
                printArray();
                break;

            case 0:
                printf("Programdan cikiliyor...\n");
                break;

            default:
                printf("Hatali secim! Tekrar deneyin.\n");
        }

    } while (choice != 0);

    return 0;
}
