#include <stdio.h>
#include "funciones.h"
#include "menu.h"

void mostrar_menu()
{
    printf("\n---menu f--\n");
    printf("1) agregar producto\n");
    printf("2) editar producto\n");
    printf("3) eliminar producto\n");
    printf("4) listar productos\n");
    printf("5) calcular totales\n");
    printf("6) verificar factibilidad\n");
    printf("0) salir\n");
}

void manejar_opcion(int opcion, char productos[][tam_nombre], int tiempos[], int recursos[], int cantidades[], int *n,
                    int *tiempo_restante, int *recursos_restante)
{
    char nombre[tam_nombre];
    int tiempo, recurso, cantidad;
    long tiempoTotal, recursosTotales;

    switch (opcion)
    {
    case 1:
        printf("nombre: ");
        scanf("%s", nombre);
        printf("tiempo/unidad: ");
        scanf("%d", &tiempo);
        printf("recurso/unidad: ");
        scanf("%d", &recurso);
        printf("cantidad: ");
        scanf("%d", &cantidad);
        if (agregar(productos, tiempos, recursos, cantidades, n, nombre, tiempo, recurso, cantidad,
                    tiempo_restante, recursos_restante))
            printf("producto guardado\n");
        else
            printf("no se pudo guardar\n");
        break;
    case 2:
        listar(productos, tiempos, recursos, cantidades, *n, *tiempo_restante, *recursos_restante);
        break;
    case 3:
        printf("nombre a eliminar: ");
        scanf("%s", nombre);
        if (eliminar(productos, tiempos, recursos, cantidades, n, nombre))
            printf("eliminado\n");
        else
            printf("no encontrado\n");
        break;
    case 4:
        listar(productos, tiempos, recursos, cantidades, *n, *tiempo_restante, *recursos_restante);
        break;
    case 5:
        calcular(tiempos, recursos, cantidades, *n, &tiempoTotal, &recursosTotales);
        printf("tiempo total: %ld | recursos totales: %ld\n", tiempoTotal, recursosTotales);
        break;
    case 6:
        if (factible(*tiempo_restante, *recursos_restante))
            printf("si se puede producir\n");
        else
            printf("no se puede producir\n");
        printf("tiempo restante: %d | recursos restantes: %d\n", *tiempo_restante, *recursos_restante);
        break;
    }
}
