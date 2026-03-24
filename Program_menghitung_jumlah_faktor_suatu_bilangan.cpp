#include <stdio.h>

int main() {
    int bilangan, count = 0;
    
    printf("Masukkan bilangan positif: ");
    scanf("%d", &bilangan);
    
    if (bilangan <= 0) {
        printf("Harus bilangan positif!\n");
        return 1;
    }
    
    printf("Faktor dari %d adalah: ", bilangan);
    
    for (int i = 1; i <= bilangan; i++) {
        if (bilangan % i == 0) {
            printf("%d ", i);
            count++;
        }
    }
    
    printf("\nJumlah faktor: %d\n", count);
    
    if (count == 2)
        printf("%d adalah bilangan prima\n", bilangan);
    
    return 0;
}