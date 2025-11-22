#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[]) {
    FILE *f1, *f2;
    int c1, c2;

    // Verificare argumente
    if (argc != 3) {
        fprintf(stderr, "Utilizare: %s <fisier1> <fisier2>\n", argv[0]);
        return 1;
    }

    // Deschidere primul fișier
    f1 = fopen(argv[1], "r");
    if (f1 == NULL) {
        perror("Eroare la deschiderea primului fisier"); // E în stdio.h
        return 2;
    }

    // Deschidere al doilea fișier
    f2 = fopen(argv[2], "r");
    if (f2 == NULL) {
        perror("Eroare la deschiderea celui de-al doilea fisier");
        fclose(f1);
        return 3;
    }

    // Comparare
    while (1) {
        c1 = fgetc(f1);
        c2 = fgetc(f2);

        // Verificare eroare fizică la citire
        if (ferror(f1)) {
            perror("Eroare la citirea din fisierul 1");
            fclose(f1); fclose(f2);
            return 4;
        }
        if (ferror(f2)) {
            perror("Eroare la citirea din fisierul 2");
            fclose(f1); fclose(f2);
            return 5;
        }

        // Diferență găsită
        if (c1 != c2) {
            if (c1 < c2) {
                printf("Rezultat: '%s' este lexicografic MAI MIC decat '%s'.\n", argv[1], argv[2]);
            } else {
                printf("Rezultat: '%s' este lexicografic MAI MARE decat '%s'.\n", argv[1], argv[2]);
            }
            break; // Gata
        }

        // Identice
        if (c1 == EOF) {
            printf("Rezultat: Fisierele sunt IDENTICE.\n");
            break;
        }
    }

    fclose(f1);
    fclose(f2);
    return 0;
}
