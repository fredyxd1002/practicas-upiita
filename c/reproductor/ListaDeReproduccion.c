/* Practica 3: Listas doblemente enlazadas - Lista de reproduccion
   Cada nodo de la lista es una cancion. Como la lista es doble, cada
   cancion conoce a la siguiente y a la anterior, y asi podemos
   avanzar o regresar en el reproductor. */
#include "ListaDoble.h" /* biblioteca de funciones vista en clase */

int main()
{
    /* Se guardan los dos extremos de la lista porque InsertarFinal y
       borrarfinal trabajan con el ultimo nodo y regresan el nuevo ultimo */
    Nodo *inicio = NULL, *fin = NULL; /* primera y ultima cancion */
    Nodo *actual;                     /* cancion que se esta reproduciendo */
    int opcion, opcion2, pos;         /* opcion2: opcion del submenu */
    char nombre[15];                  /* 15 igual que el nombre del nodo */

    /* Menu principal: se repite hasta que el usuario elige 0 */
    do
    {
        printf("\n Lista de Reproduccion \n");
        printf("1. Insertar al inicio\n");
        printf("2. Insertar al final\n");
        printf("3. Insertar en posicion\n");
        printf("4. Borrar al inicio\n");
        printf("5. Borrar al final\n");
        printf("6. Borrar en posicion\n");
        printf("7. Mostrar lista de musica\n");
        printf("8. Reproducir (siguiente / anterior)\n");
        printf("0. Salir\n");
        printf("Opcion: ");
        scanf("%d", &opcion);

        if (opcion == 1) /* Insertar al inicio */
        {
            printf("Cancion: ");
            scanf("%14s", nombre); /* maximo 14 letras + '\0' */
            inicio = InsertarInicio(inicio, nombre);
            if (fin == NULL) /* era la primera cancion */
                fin = inicio;
        }
        else if (opcion == 2) /* Insertar al final */
        {
            printf("Cancion: ");
            scanf("%14s", nombre);
            fin = InsertarFinal(fin, nombre); /* regresa la nueva ultima */
            if (inicio == NULL)               /* era la primera cancion */
                inicio = fin;
        }
        else if (opcion == 3) /* Insertar en una posicion (empieza en 0) */
        {
            printf("Cancion: ");
            scanf("%14s", nombre);
            printf("Posicion (0 a %d): ", contador(inicio));
            scanf("%d", &pos);

            /* Si la posicion es la del inicio o la del final se usan sus
               funciones para que inicio y fin queden actualizados.
               Las posiciones invalidas las revisa insertarPosicion. */
            if (pos == 0)
            {
                inicio = InsertarInicio(inicio, nombre);
                if (fin == NULL) /* era la primera cancion */
                    fin = inicio;
            }
            else if (pos == contador(inicio)) /* va despues de la ultima */
            {
                fin = InsertarFinal(fin, nombre);
            }
            else
            {
                inicio = insertarPosicion(inicio, pos, nombre);
            }
        }
        else if (opcion == 4) /* Borrar al inicio */
        {
            if (inicio == NULL)
            {
                printf("Lista vacia, no hay canciones que borrar\n");
            }
            else
            {
                inicio = borrarinicio(inicio);
                if (inicio == NULL) /* se borro la unica cancion */
                    fin = NULL;
                printf("Se borro la primera cancion\n");
            }
        }
        else if (opcion == 5) /* Borrar al final */
        {
            if (fin == NULL)
            {
                printf("Lista vacia, no hay canciones que borrar\n");
            }
            else
            {
                fin = borrarfinal(fin); /* regresa la nueva ultima */
                if (fin == NULL)        /* se borro la unica cancion */
                    inicio = NULL;
                printf("Se borro la ultima cancion\n");
            }
        }
        else if (opcion == 6) /* Borrar en una posicion (empieza en 1) */
        {
            printf("La lista tiene %d canciones\n", contador(inicio));
            printf("Posicion a borrar: ");
            scanf("%d", &pos);

            /* La ultima se borra con borrarfinal para mantener bien fin.
               Las posiciones invalidas las revisa borrarposicion. */
            if (inicio == NULL)
            {
                printf("Lista vacia, no hay canciones que borrar\n");
            }
            else if (pos == contador(inicio)) /* es la ultima */
            {
                fin = borrarfinal(fin);
                if (fin == NULL) /* se borro la unica cancion */
                    inicio = NULL;
            }
            else
            {
                inicio = borrarposicion(inicio, pos);
                if (inicio == NULL) /* se borro la unica cancion */
                    fin = NULL;
            }
        }
        else if (opcion == 7) /* Muestra todas las canciones */
        {
            printf("\n Lista de musica \n");
            mostrar(inicio);
        }
        else if (opcion == 8) /* Submenu: muestra la lista nodo a nodo */
        {
            if (inicio == NULL)
            {
                printf("Lista vacia\n");
            }
            else
            {
                actual = inicio; /* el reproductor empieza en la primera */
                do
                {
                    printf("\n Reproduciendo \n");
                    printf("Cancion actual: %s\n", actual->nombre);
                    printf("1. Siguiente cancion\n");
                    printf("2. Cancion anterior\n");
                    printf("0. Salir del reproductor\n");
                    printf("Opcion: ");
                    scanf("%d", &opcion2);

                    switch (opcion2)
                    {
                    case 1: /* avanzar con el apuntador siguiente */
                        if (actual->siguiente != NULL)
                            actual = actual->siguiente;
                        else
                            printf("Es la ultima cancion\n");
                        break;
                    case 2: /* regresar con el apuntador anterior */
                        if (actual->anterior != NULL)
                            actual = actual->anterior;
                        else
                            printf("Es la primera cancion\n");
                        break;
                    case 0:
                        break;
                    default:
                        printf("Opcion no valida\n");
                    }
                } while (opcion2 != 0);
            }
        }
        else if (opcion == 0)
        {
            printf("Adios\n");
        }
        else
        {
            printf("Opcion no valida\n");
        }
    } while (opcion != 0);

    return 0;
}
