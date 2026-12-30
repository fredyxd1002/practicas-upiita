#ifndef _Listadoble_H
#define _Listadoble_H
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct _Nodo
{
    char nombre[15];
    struct _Nodo *siguiente;
    struct _Nodo *anterior;
} Nodo;

Nodo *memoria(char *nom)
{
    Nodo *nuevo;
    nuevo = (Nodo *)malloc(sizeof(Nodo));
    strcpy(nuevo->nombre, nom);
    nuevo->siguiente = NULL;
    nuevo->anterior = NULL;
    return nuevo;
}
void mostrar(Nodo *inicio)
{
    if (inicio == NULL)
        printf("Lista vacia\n");
    else
    {
        while (inicio != NULL)
        {
            printf("%s\n", inicio->nombre);
            inicio = inicio->siguiente;
        }
    }
}

Nodo *InsertarInicio(Nodo *inicio, char *n)
{
    Nodo *regreso, *aux;
    regreso = memoria(n);

    if (inicio == NULL)
    {
        return regreso;
    }

    if (inicio->anterior == NULL)
    {
        regreso->siguiente = inicio;
        inicio->anterior = regreso;
    }
    else
    {
        aux = inicio;
        while (aux->anterior != NULL)
            aux = aux->anterior;
        regreso->siguiente = aux;
        aux->anterior = regreso;
    }
    return regreso;
}

Nodo *InsertarFinal(Nodo *inicio, char *n)
{
    Nodo *nuevo, *aux;
    nuevo = memoria(n);

    if (inicio == NULL)
    {
        return nuevo;
    }

    if (inicio->anterior == NULL)
    {
        aux = inicio;
        while (aux->siguiente != NULL)
            aux = aux->siguiente;
        aux->siguiente = nuevo;
        nuevo->anterior = aux;
    }
    else
    {
        nuevo->anterior = inicio;
        inicio->siguiente = nuevo;
    }
    return nuevo;
}

int contador(Nodo *inicio)
{
    int i = 0;
    if (inicio == NULL)
        return 0;

    if (inicio->anterior == NULL)
    {
        while (inicio != NULL)
        {
            i++;
            inicio = inicio->siguiente;
        }
    }
    else
    {
        while (inicio != NULL)
        {
            i++;
            inicio = inicio->anterior;
        }
    }
    return i;
}

Nodo *insertarPosicion(Nodo *inicio, int p, char *n)
{
    Nodo *nuevo, *aux;
    int l = 0, i = 0;

    if (inicio == NULL)
    {
        printf("La lista está vacía lol\n");
        return inicio;
    }

    l = contador(inicio);

    if (p < 0 || p > l)
    {
        printf("No se insertó el Nodo, posición inválida\n");
        return inicio;
    }
    else if (p == 0)
    {
        return InsertarInicio(inicio, n);
    }
    else if (p == l)
    {
        return InsertarFinal(inicio, n);
    }
    else
    {
        nuevo = memoria(n);
        aux = inicio;

        if (inicio->anterior == NULL)
        {
            for (i = 0; i < (p - 1); i++)
                aux = aux->siguiente;

            nuevo->siguiente = aux->siguiente;
            nuevo->anterior = aux;
            aux->siguiente = nuevo;
            nuevo->siguiente->anterior = nuevo;
        }
        else
        {
            for (i = (l - 1); i > p; i--)
                aux = aux->anterior;

            nuevo->siguiente = aux;
            nuevo->anterior = aux->anterior;
            aux->anterior = nuevo;
            nuevo->anterior->siguiente = nuevo;
        }
        printf("Nodo insertado con éxito\n");
    }
    return inicio;
}

Nodo *borrarinicio(Nodo *inicio)
{
    Nodo *aux;
    if (inicio == NULL)
        return NULL;

    if (inicio->anterior == NULL)
    {
        aux = inicio;
        inicio = inicio->siguiente;
        if (inicio != NULL)
            inicio->anterior = NULL;
        free(aux);
    }
    else
    {
        aux = inicio;
        while (aux->anterior != NULL)
            aux = aux->anterior;

        aux->siguiente->anterior = NULL;
        free(aux);
    }
    return inicio;
}

Nodo *borrarfinal(Nodo *inicio)
{
    Nodo *aux;
    if (inicio == NULL)
        return NULL;

    if (inicio->siguiente == NULL)
    {
        aux = inicio;
        inicio = inicio->anterior;
        if (inicio != NULL)
            inicio->siguiente = NULL;
        free(aux);
    }
    else
    {
        aux = inicio;
        while (aux->siguiente != NULL)
            aux = aux->siguiente;

        aux->anterior->siguiente = NULL;
        free(aux);
    }
    return inicio;
}

Nodo *borrarposicion(Nodo *inicio, int p)
{
    Nodo *aux;
    int l = 0, i = 0;

    if (inicio == NULL)
    {
        printf("No hay nada que borrar\n");
        return NULL;
    }

    l = contador(inicio);

    if (p < 0 || p > l)
    {
        printf("Posición inválida\n");
    }
    else if (p == 0 || p == 1)
    {
        return borrarinicio(inicio);
    }
    else if (p == l)
    {
        return borrarfinal(inicio);
    }
    else
    {
        aux = inicio;
        if (inicio->anterior == NULL)
        {
            for (i = 0; i < (p - 1); i++)
                aux = aux->siguiente;
        }
        else
        {
            for (i = l; i > p; i--)
                aux = aux->anterior;
        }

        aux->anterior->siguiente = aux->siguiente;
        aux->siguiente->anterior = aux->anterior;
        free(aux);
    }
    return inicio;
}

#endif
