#include <stdio.h>
#include "funciones.h"

void iniciar(char productos[][tam_nombre], int tiempos[], int recursos[], int cantidades[], int *n,
             int *tiempo_restante, int *recursos_restante)
{
    *n = 0;
    *tiempo_restante = tiempo_fabrica;
    *recursos_restante = recursos_fabrica;
}

int buscar(char productos[][tam_nombre], int n, const char *nombre)
{
    for (int i = 0; i < n; i++)
    {
        int j = 0;
        int iguales = 1;
        while (nombre[j] != '\0' && productos[i][j] != '\0')
        {
            if (nombre[j] != productos[i][j])
            {
                iguales = 0;
                break;
            }
            j++;
        }
        if (iguales)
            return i;
    }
    return -1;
}

int agregar(char productos[][tam_nombre], int tiempos[], int recursos[], int cantidades[], int *n,
            const char *nombre, int tiempo, int recurso, int cantidad,
            int *tiempo_restante, int *recursos_restante)
{
    if (*n >= max_productos)
        return 0;
    if (buscar(productos, *n, nombre) != -1)
        return 0;
    if (tiempo * cantidad > *tiempo_restante || recurso * cantidad > *recursos_restante)
        return 0;

    int j = 0;
    while (nombre[j] != '\0' && j < tam_nombre - 1)
    {
        productos[*n][j] = nombre[j];
        j++;
    }
    productos[*n][j] = '\0';

    tiempos[*n] = tiempo;
    recursos[*n] = recurso;
    cantidades[*n] = cantidad;
    (*n)++;

    *tiempo_restante -= tiempo * cantidad;
    *recursos_restante -= recurso * cantidad;

    return 1;
}

int editar(char productos[][tam_nombre], int tiempos[], int recursos[], int cantidades[], int n,
           const char *nombre, int nuevoTiempo, int nuevoRecurso, int nuevaCantidad)
{
    int i = buscar(productos, n, nombre);
    if (i == -1)
        return 0;
    tiempos[i] = nuevoTiempo;
    recursos[i] = nuevoRecurso;
    cantidades[i] = nuevaCantidad;
    return 1;
}

int eliminar(char productos[][tam_nombre], int tiempos[], int recursos[], int cantidades[], int *n,
             const char *nombre)
{
    int i = buscar(productos, *n, nombre);
    if (i == -1)
        return 0;
    for (; i < *n - 1; i++)
    {
        int j = 0;
        while (productos[i + 1][j] != '\0' && j < tam_nombre - 1)
        {
            productos[i][j] = productos[i + 1][j];
            j++;
        }
        productos[i][j] = '\0';

        tiempos[i] = tiempos[i + 1];
        recursos[i] = recursos[i + 1];
        cantidades[i] = cantidades[i + 1];
    }
    (*n)--;
    return 1;
}

void listar(char productos[][tam_nombre], int tiempos[], int recursos[], int cantidades[], int n,
            int tiempo_restante, int recursos_restante)
{
    if (n == 0)
    {
        printf("no hay productos\n");
        return;
    }
    for (int i = 0; i < n; i++)
    {
        printf("%s | tiempo: %d | recurso: %d | cantidad: %d\n",
               productos[i], tiempos[i], recursos[i], cantidades[i]);
    }
    printf("tiempo restante: %d | recursos restantes: %d\n", tiempo_restante, recursos_restante);
}

void calcular(int tiempos[], int recursos[], int cantidades[], int n,
              long *tiempoTotal, long *recursosTotales)
{
    long t = 0, r = 0;
    for (int i = 0; i < n; i++)
    {
        t += tiempos[i] * cantidades[i];
        r += recursos[i] * cantidades[i];
    }
    *tiempoTotal = t;
    *recursosTotales = r;
}

int factible(int tiempo_restante, int recursos_restante)
{
    return (tiempo_restante >= 0 && recursos_restante >= 0);
}
