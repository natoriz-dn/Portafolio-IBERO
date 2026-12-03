//Practica No.1
//1. Calcular dias del año bisiesto
//2. calcular dias entre 2 fechas
//3. Calcular si un numero es primo o no
//4. Imprimir figuras
#include <stdio.h>
 
/*================Declarar Funciones================*/
//Variables para menu princupal y submenu
int opcion, option;
 
//Variables para validador
int Val(char mensaje[], int minimo, int maximo);
int lectura, valor, c, minimo, maximo;
 
//Variables para funciones para año bisiesto
int anio_bis(int y);
int y, anio;
 
//Variables para funciones para calcular dias entre 2 fechas
int cal_dias();
int d1, m1, y1, d2, m2, y2, k, max_dia;
long dias1, dias2, diferencia;
int dias_mes[] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
 
//Funciones para el submenu de figuras
int tri_rectan();
int t, u, a, b;
int tri_isos(); 
int al, ba, s, v, w;
int rombo();
int alt, bas, r, o, m;
int rectangulo();
int altura, base, j, i;
int gen_fig();
 
//Variables para funciones para calcular numero primo
int esprimo();
int n, p, es_primo = 1;
 
 
/*================Validador================*/
//Lee un entero con scanf y repite la pregunta mientras la lectura asi se llama una sola vez en cada punto donde de verdad hace falta
int Val(char mensaje[], int minimo, int maximo)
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
 
int anio_bis(int y)      //Calcular si un año es bisiesto
{
    if ((y % 4 == 0 && y % 100 != 0) || (y % 400 == 0))
    {
        return 1;
    } else
    {
        return 0;
    }
}
 
int cal_dias()      //calcular dias entre 2 fechas
{
    printf("Fecha 1:\n");
    y1 = Val("  Año: ", 1, 9999);
    m1 = Val("  Mes: ", 1, 12);
    max_dia = dias_mes[m1 - 1] + ((m1 == 2 && anio_bis(y1)) ? 1 : 0);
    d1 = Val("  Dia: ", 1, max_dia);
 
    printf("Fecha 2:\n");
    y2 = Val("  Año: ", 1, 9999);
    m2 = Val("  Mes: ", 1, 12);
    max_dia = dias_mes[m2 - 1] + ((m2 == 2 && anio_bis(y2)) ? 1 : 0);
    d2 = Val("  Dia: ", 1, max_dia);
 
    dias1 = 0;
    for (k = 1; k < y1; k++) 
    {
        dias1 += anio_bis(k) ? 366 : 365;
    }
    for (k = 0; k < m1 - 1; k++) 
    {
            dias1 += dias_mes[k]; if (k == 1 && anio_bis(y1)) dias1++; 
    }
    dias1 += d1;
 
    dias2 = 0;
    for (k = 1; k < y2; k++) 
    {
        dias2 += anio_bis(k) ? 366 : 365;
    }
    for (k = 0; k < m2 - 1; k++) 
    {
        dias2 += dias_mes[k]; if (k == 1 && anio_bis(y2)) dias2++; 
    }
    dias2 += d2;
 
    diferencia = dias2 - dias1;
    if (diferencia < 0) diferencia = -diferencia;
 
    return opcion;
}
 
int tri_rectan()    //Creacion de Triangulo Rectangulo (contorno)
{
    printf("\n");
    for (t = 1; t <= a; t++) {
        for (u = 1; u <= t; u++) {
            if (u == 1 || t == a || u == t) {
                printf("+ ");
            } else {
                printf("  ");
            }
        }
        printf("\n");
    }
    return option;
}
int tri_isos()      //Creacion de Triangulo Isoceles (contorno)
{
    for (s = 1; s <= al; s++) {
        for (v = 1; v <= al - s; v++) {
            printf(" ");
        }
        for (w = 1; w <= (2 * s - 1); w++) {
            if (w == 1 || w == (2 * s - 1) || s == al) {
                printf("*");
            } else {
                printf(" ");
            }
        }
        printf("\n");
    }
    return option;
}
int rombo()         //Creacion de Rombo (completo)
{
    // Parte superior
    for (r = 1; r <= alt; r++) {
        for (o = 1; o <= alt - r; o++) {
            printf(" ");
        }
        for (m = 1; m <= (2 * r - 1); m++) {
            printf("⧫");
        }
        printf("\n");
    }
    // Parte inferior
    for (r = alt - 1; r >= 1; r--) {
        for (o = 1; o <= alt - r; o++) {
            printf(" ");
        }
        for (m = 1; m <= (2 * r - 1); m++) {
            printf("⧫");
        }
        printf("\n");
    }
    return option;
}
int rectangulo()    //Creacion de Rectangulo (completo)
{
    printf("\n");
    for (i = 0; i < altura; i++)
    {
        for (j = 0; j < base; j++)
        {
            printf("[]");
        }
        printf("\n");
    }
    return option;
}
int gen_fig()       //Submenu de Figuras
{
    do
    {
        printf("\n===Submenu Figuras===\n");
        printf("1. Triangulo rectangulo\n");
        printf("2. Triangulo Isoseles\n");
        printf("3. Rombo\n");
        printf("4. Rectangulo\n");
        printf("5. Regresar\n");
 
        option = Val("Selecciones una opcion: ", 1, 5);
 
        switch (option)
        {
            case 1:             //Triangulo rectangulo
                printf("Triangulo rectangulo\n");
                b = Val("Ingrese base del triangulo: ", 1, 60);
                a = Val("Ingrese altura del triangulo: ", 1, 40);
                tri_rectan();
                break;
 
            case 2:             //Trinagulo isoseles
                printf("Trinagulo isoseles\n");
                ba = Val("Ingrese base: ", 1, 60);
                al = Val("Ingrese altura: ", 1, 40);
                tri_isos();
                break;
 
            case 3:             //Rombo
                printf("Rombo\n");
                bas = Val("Ingrese base: ", 1, 60);
                alt = Val("Ingrese altura: ", 1, 40);
                rombo();
                break;
 
            case 4:             //Rectangulo
                printf("Rectangulo\n");
                base = Val("Ingrese base: ", 1, 60);
                altura = Val("Ingrese altura: ", 1, 40);
                rectangulo();
                break;
 
            case 5:             //Regresar
                printf("Regresando al menu principal...\n");
                break;
 
            default:
                break;   //Val() ya garantiza que option este entre 1 y 5
        }
 
    }
    while (option != 5);
 
    return option;
}
 
int esprimo()       //Calcular si un numero es primo o no
{
    es_primo = 1;
    if (n <= 1) es_primo = 0;
    for (p = 2; p * p <= n && es_primo; p++) 
    {
        if (n % p == 0) es_primo = 0;
    }
    return es_primo;
}
 
 
/*================Funcion Inicial================*/
int main(void)          //Funcion Principal
{
    printf("=============================================\n");
    printf("  PRACTICA No. 1\n");
    printf("  Fundamentos de Programacion y Lab\n");
    printf("  Nayib Alexis Toriz Alva\n");
    printf("=============================================\n");
    printf("Escriba algo para seguir...");
    getchar();
 
    do
    {
        printf("\n===Menu Principal===\n");
        printf("1. Calcular años bisiestos\n");
        printf("2. Calcular dias trancurridos entre 2 fechas\n");
        printf("3. Calcular numeros primos\n");
        printf("4. Generador de figuras\n");
        printf("5. Salir\n");
 
        opcion = Val("Selecciones una opcion: ", 1, 5);
 
        switch (opcion)
        {
            case 1:             //Calcular años bisiestos
                printf("\nCalcular si un año es bisiesto\n");
                anio = Val("Introduce el año: ", 1, 9999);
                if (anio_bis(anio))
                {
                 printf("El año %d es bisiesto. \n", anio);
                } else
                {
                    printf("El año %d no es bisiesto. \n", anio);
                }
                break;
 
            case 2:             //Calcular dias trancurridos entre 2 fechas
                printf("\nCalcular dias entre 2 fechas (formato dd-mm-aaaa)\n");
                cal_dias();
                printf("\nHan transcurrido %ld dia(s) entre %02d-%02d-%04d y %02d-%02d-%04d.\n",
                diferencia, d1, m1, y1, d2, m2, y2);
                break;
 
            case 3:             //Calcular numeros primos
                printf("\nCalcular si un numero es primo o no\n");
                n = Val("Introduce un numero: ", 0, 2000000000);
                esprimo();
                printf("El numero %d %s primo.\n", n, es_primo ? "es" : "no es");
                break;
 
            case 4:             //Generador de figuras
                printf("\nGenerador de figuras\n");
                gen_fig();
                break;
 
            case 5:             //Salir
                printf("\nSaliendo del programa...\n");
                break;
 
            default:
                break;   //Val() ya garantiza que opcion este entre 1 y 5
        }
 
    }
    while (opcion != 5);
    return 0;
}
