#ifndef TABLA_HASH_H
#define TABLA_HASH_H

#define TAMANO_HASH 10

typedef struct Nodo {
    int pasaporte;
    char rut[20];
    struct Nodo *siguiente;
} Nodo;

typedef struct {
    Nodo *tabla[TAMANO_HASH];
} TablaHashCA;

int hash(int clave);
TablaHashCA creaHASH(int numeroElementos);
void insertaHashCA(TablaHashCA *T, int key, char *value);
char* BuscarRUT(TablaHashCA *T, int pasaporte);

#endif
