#include <lista_ligada.h>
#include <nodo.h>

DLista* lista_crear(){

    DLista* l=(DLista*)malloc(sizeof(DLista))
    if(l!=NULL){
        l->tail=l->head=NULL;
    }
    return l;
}

bool lista_es_vacia(DLista *l){
return(l->head=NULL && l->tail==NULL);

}

bool lista_insertar_vacia(DLista *l, void *info, size_t size){
if(l!==NULL) return false;
Nodo *n=nodo_crear(info, size);
l->head=l->tail=NULL;


}

bool lista_insertar_inicio(DLista *l, void *info, size_t size){
    if(!l) return false;  //l==NULL
    Nodo* nuevo=nodo_crear(info, size);
    nuevo->sig=l->head;
    l->head->ant=nuevo;
    l->head=nuevo;

    return true;
}

bool lista_insertar_fin(DLista *l, void *info, size_t size){
    if(!l) return false;  //l==NULL
    Nodo* nuevo=nodo_crear(info, size);
    nuevo->ant=l->tail;
    l->tail->sig=nuevo;
    l->tail=nuevo;

    return true;

}

bool lista_insertar_x_pos(DLista *l, int pos, size_t size, void *info){
    if(!l) return false;
    if(Dlista_es_vacia(l)) return lista_insertar_vacia(l,info,size);
    if(pos==0) return lista_insertar_inicio(l,info,size);
    if(pos==lista_num_nodos(l)) return lista_insertar_fin(l,info,size);
    if(pos>=1 && pos<=(lista_num_nodos(l)-1)) return //la funciònm, faltan un shingo de cosas;





}

int lista_num_nodos(DLista *l){
    int i=0
    for(Nodo *tmp = l->head; tmp !=NULL;tmp=tmp->sig, i++){
        return i;
    }
}