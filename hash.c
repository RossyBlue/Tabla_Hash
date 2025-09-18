#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "hash.h"

// Función hash H(x)
int hash(int clave) {
    return clave % TAMANO_HASH;
}

// Crea una nueva TablaHashCA
TablaHashCA creaHASH(int numeroElementos) {
    TablaHashCA nueva;
    for (int i = 0; i < TAMANO_HASH; i++) {
        nueva.tabla[i] = NULL;
    }
    return nueva;
}

// Inserta un pasaporte y su RUT en la tabla hash
void insertaHashCA(TablaHashCA *T, int key, char *value) {
    int indice = hash(key);
    Nodo *nuevo = (Nodo *)malloc(sizeof(Nodo));
    nuevo->pasaporte = key;
    strcpy(nuevo->rut, value);
    nuevo->siguiente = T->tabla[indice];
    T->tabla[indice] = nuevo;
}

// Busca el RUT asociado a un pasaporte
char* BuscarRUT(TablaHashCA *T, int pasaporte) {
    int indice = hash(pasaporte);
    Nodo *actual = T->tabla[indice];
    while (actual != NULL) {
        if (actual->pasaporte == pasaporte) {
            return actual->rut;
        }
        actual = actual->siguiente;
    }
    return NULL;
}
