
# Comparator Lexicografic de Fișiere

## Caracteristici

- **Eficiență Maximă (Memorie O(1)):** Procesează fișierele secvențial (streaming), caracter cu caracter. Poate compara fișiere de dimensiuni foarte mari (GB/TB) fără a consuma memorie RAM suplimentară.
- **Robust:** Gestionează corect toate erorile posibile (fișiere inexistente, permisiuni refuzate, erori hardware de citire) folosind `perror` și coduri de eroare standard.
- **Utilizare Funcții de Nivel Superior:** Folosește exclusiv biblioteca standard C (`stdio.h`).
- **Linux-Ready:** Proiectat pentru a se integra în terminalul Linux (returnează coduri de ieșire pentru scripting).

## 🛠️ Compilare

Pentru a compila programul, ai nevoie de `gcc`. Rulează următoarea comandă în terminal:
```bash
gcc -Wall -o compara compara.c
