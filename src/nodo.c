#include "nodo.h"


Nodo *nodo_crear(void *info; size_t size){

    Nodo *nuevo=(Nodo*)malloc(sizeof(Nodo));
    nuevo->info=malloc(size);
    mempcy(nuevo->info, info, size);
    nuevo->sig=nuevo->ant=NULL;
    return nuevo;

}

void nodo_eliminar(Nodo *nodo){
    if(nodo!=NULL){
        if(!nodo->sig&&!nodo->ant){
            free(nodo->info);
            free(nodo);
        }
    }else{
        printf("no se puede librerar\n");
    }
}

bool nodo_actualizar(Nodo *nodo, void *info, size_t size){
    nodo->info = realloc(nodo->info, size); //cargar el tamaño de esta zona de memoria a este nuevo tamaño
    if(!nodo->info) return false;
    mempcy(nodo->info, info, size);

}
