/*Practica No.2
1. Leer las calificaciones de N alumnos (maximo 50)
2. Nota maxima y cuantos alumnos la obtuvieron
3. Nota minima y cuantos alumnos la obtuvieron
4. Promedio de las calificaciones
5. Desplegar un histograma de barras con el arreglo notas */
#include <stdio.h>

//Limites del sistema
#define max_alum 50
#define num_rang 7

/*================Declarar Funciones y Variables================*/
//Funciones para nota maxima y nota minima (Usan punteros porque cada una necesita regresar 2 resultados el valor y cuantos alumnos lo obtuvieron)
int Val(const char *mensaje, int minimo, int maximo), llenar_calificaciones(), 
    nota_maxima(int *max_val, int *conteo_max), nota_minima(int *min_val, int *conteo_min), 
    histograma(), construir_notas(),
    opcion, lectura, valor, c, minimo, maximo,  //menu principal y para el Validador
    puntos[max_alum], N = 0, i, suma,           //arreglo de calificaciones y el promedio
    max_val, conteo_max, min_val, conteo_min,   //nota maxima y minima y cuantos alumnos la obtuvieron
    notas[num_rang], maxn, fila, col;           //arreglo de notas y el histograma

//Se queda con double porque regresa un valor decimal, variables y promedio
float promedio_calificaciones(), promedio;     

//Variables y funciones para el arreglo de notas y el histograma
char *dominio[num_rang] = {" 0 - 9 ", " 10-19 ", " 20-29 ", " 30-39 ", " 40-49 ", " 50-59 ", "  60   "}, msg[60];

/*================Validador================*/
//Lee un entero con scanf y repite la pregunta mientras la lectura no sea valida, asi se llama una sola vez en cada punto donde de verdad hace falta
int Val(const char *mensaje, int minimo, int maximo)
{
    printf("%s", mensaje);
    lectura = scanf("%d", &valor);

    while (lectura != 1 || valor < minimo || valor > maximo)
    {
        while ((c = getchar()) != '\n' && c != EOF);   //limpia el buffer

        printf("Dato invalido. Debe ser un numero entero entre %d y %d.\n", minimo, maximo);
        printf("%s", mensaje);
        lectura = scanf("%d", &valor);
    }

    while ((c = getchar()) != '\n' && c != EOF);   //limpia el salto de linea sobrante

    return valor;
}

/*================Funciones================*/
int llenar_calificaciones()                     //Opcion 1: pide N y cada calificacion, y las guarda en puntos
{
    N = Val("Ingrese el numero de alumnos (1-50): ", 1, max_alum);
    printf("\n");
    for (i = 0; i < N; i++)
    {
        printf("Calificacion del alumno %d (0-60): ", i + 1);
        puntos[i] = Val("", 0, 60);
    }
}

int nota_maxima(int *max_val, int *conteo_max)   //Opcion 2: nota más alta y cuantos alumnos la obtuvieron
{
    *max_val = puntos[0];
    for (i = 1; i < N; i++)
    {
        if (puntos[i] > *max_val) *max_val = puntos[i];
    }

    *conteo_max = 0;
    for (i = 0; i < N; i++)
    {
        if (puntos[i] == *max_val) (*conteo_max)++;
    }
}

int nota_minima(int *min_val, int *conteo_min)   //Opcion 3: nota más baja y cuantos alumnos la obtuvieron
{
    *min_val = puntos[0];
    for (i = 1; i < N; i++)
    {
        if (puntos[i] < *min_val) *min_val = puntos[i];
    }

    *conteo_min = 0;
    for (i = 0; i < N; i++)
    {
        if (puntos[i] == *min_val) (*conteo_min)++;
    }
}

float promedio_calificaciones()                //Opcion 4: promedio de todas las calificaciones
{
    suma = 0;
    for (i = 0; i < N; i++)
    {
        suma += puntos[i];
    }

    promedio = (float) suma / N;
    return promedio;
}

int construir_notas()   //Agrupa el arreglo puntos en 7 rangos dentro del arreglo notas
{
    for (col = 0; col < num_rang; col++)
    {
        notas[col] = 0;
    }

    for (i = 0; i < N; i++)
    {
        if (puntos[i] >= 60)
        {
            notas[6]++;             //calificacion maxima (60)
        }
        else
        {
            notas[puntos[i] / 10]++;   //rangos de 0-9, 10-19, ... 50-59
        }
    }
}

int histograma()                               //Opcion 5: construye notas[] y dibuja el histograma de barras
{
    construir_notas();

    maxn = notas[0];
    for (col = 1; col < num_rang; col++)
    {
        if (notas[col] > maxn) maxn = notas[col];
    }
    if (maxn == 0)
    {
        printf("\nNo hay calificaciones registradas todavia.\n");
        return;
    }
    printf("\n");
    for (fila = maxn; fila >= 1; fila--)
    {
        printf("%3d >", fila);
        for (col = 0; col < num_rang; col++)
        {
            if (notas[col] >= fila)
            {
                printf(" #######");
            }
            else
            {
                printf("        ");
            }
        }
        printf("\n");
    }

    printf("     ");
    for (col = 0; col < num_rang; col++)
    {
        printf("+-------");
    }
    printf("+\n");
    printf("     ");
    for (col = 0; col < num_rang; col++)
    {
        printf("I%s", dominio[col]);
    }
    printf("I\n");
}


/*================Funcion Inicial================*/
int main()
{
    printf("=============================================\n");
    printf("  PRACTICA No. 2\n");
    printf("  Fundamentos de Programacion y Lab\n");
    printf("  Nayib Alexis Toriz Alva\n");
    printf("=============================================\n");
    printf("Escriba un chiste para continuar: ");
    getchar();

    do
    {
        printf("\n===Menu Principal===\n");
        printf("1. Llenar calificaciones\n");
        printf("2. Nota maxima\n");
        printf("3. Nota minima\n");
        printf("4. Promedio de calificaciones\n");
        printf("5. Histograma\n");
        printf("6. Salir\n");

        opcion = Val("Seleccione una opcion: ", 1, 6);
        if (opcion >= 2 && opcion <= 5 && N == 0)
        {
            printf("\nPrimero debe llenar las calificaciones (opcion 1).\n");
            continue;
        }

        switch (opcion)
        {
            case 1:             //Llenar calificaciones
                llenar_calificaciones();
                printf("\nSe cargaron %d calificacion(es) correctamente.\n", N);
                break;

            case 2:             //Nota maxima
                nota_maxima(&max_val, &conteo_max);
                printf("\nLa nota maxima es %d, obtenida por %d alumno(s).\n", max_val, conteo_max);
                break;

            case 3:             //Nota minima
                nota_minima(&min_val, &conteo_min);
                printf("\nLa nota minima es %d, obtenida por %d alumno(s).\n", min_val, conteo_min);
                break;

            case 4:             //Promedio de calificaciones
                promedio_calificaciones();
                printf("\nEl promedio de las calificaciones es %.2f\n", promedio);
                break;

            case 5:             //Histograma
                histograma();
                break; 

            case 6:             //Salir
                printf("\nSaliendo del programa...\n");
                break;

            default:
                break;   //Val() ya garantiza que opcion este entre 1 y 6
        }
    }
    while (opcion != 6);
    return 0;
}
