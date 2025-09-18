#include <stdio.h>
#include "hash.h"

int main() {
    TablaHashCA tabla = creaHASH(TAMANO_HASH);

    // Inserciones 
    insertaHashCA(&tabla, 30020, "23453876-K");
    insertaHashCA(&tabla, 30030, "14578980-3");
    insertaHashCA(&tabla, 30040, "19876234-7");
    insertaHashCA(&tabla, 30050, "24509997-2");
    insertaHashCA(&tabla, 30060, "25145897-9"); // Este rut crea colisión

    // Búsqueda de un RUT
    int buscar = 30060;
    char *resultado = BuscarRUT(&tabla, buscar);
    if (resultado != NULL) {
        printf("El RUT asociado al pasaporte %d es %s\n", buscar, resultado);
    } else {
        printf("Pasaporte no encontrado.\n");
    }

    return 0;
}
