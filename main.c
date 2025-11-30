#include <stdio.h>
#include "funciones.h"
#include "menu.h"

int main()
{
    char productos[max_productos][tam_nombre];
    int tiempos[max_productos], recursos[max_productos], cantidades[max_productos];
    int n;
    int tiempo_restante, recursos_restante;

    iniciar(productos, tiempos, recursos, cantidades, &n, &tiempo_restante, &recursos_restante);

    int opcion;
    int resultado;

    printf("bienvenido al sistema \n");
    mostrar_menu();

    do
    {
        printf("elige unaopcion: ");
        resultado = scanf("%d", &opcion);

        if (resultado != 1)
        {
            printf("no es un digito valid\n");
            printf("ingresa otra vez\n");
            while (getchar() != '\n')
                ;
            opcion = -1;
        }
        else
        {
            manejar_opcion(opcion, productos, tiempos, recursos, cantidades, &n,
                           &tiempo_restante, &recursos_restante);
            if (opcion != 0)
            {
                printf("\nselecciones que mas deseea hacer \n");
                mostrar_menu();
            }
        }
    } while (opcion != 0);

    printf("suerte en la fabrica\n");
    return 0;
}
