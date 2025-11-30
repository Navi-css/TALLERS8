#define max_productos 5
#define tam_nombre 64
#define tiempo_fabrica 100
#define recursos_fabrica 80

void iniciar(char productos[][tam_nombre], int tiempos[], int recursos[], int cantidades[], int *n,
             int *tiempo_restante, int *recursos_restante);

int buscar(char productos[][tam_nombre], int n, const char *nombre);

int agregar(char productos[][tam_nombre], int tiempos[], int recursos[], int cantidades[], int *n,
            const char *nombre, int tiempo, int recurso, int cantidad,
            int *tiempo_restante, int *recursos_restante);

int editar(char productos[][tam_nombre], int tiempos[], int recursos[], int cantidades[], int n,
           const char *nombre, int nuevoTiempo, int nuevoRecurso, int nuevaCantidad);

int eliminar(char productos[][tam_nombre], int tiempos[], int recursos[], int cantidades[], int *n,
             const char *nombre);

void listar(char productos[][tam_nombre], int tiempos[], int recursos[], int cantidades[], int n,
            int tiempo_restante, int recursos_restante);

void calcular(int tiempos[], int recursos[], int cantidades[], int n,
              long *tiempoTotal, long *recursosTotales);

int factible(int tiempo_restante, int recursos_restante);
