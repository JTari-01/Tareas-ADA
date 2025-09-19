#include <stdio.h>
#include <string.h>
#include <stdlib.h>

void multiplicar_digitos(char *num1, char *num2) {
    int len1 = strlen(num1);
    int len2 = strlen(num2);
    
    // Inicializamos el arreglo para el resultado
    int *resultado = (int *)calloc(len1 + len2, sizeof(int));  // Resultados de la multiplicacion
    
    // Multiplicacion digito por digito
    for (int i = len1 - 1; i >= 0; i--) {
        for (int j = len2 - 1; j >= 0; j--) {
            int digito1 = num1[i] - '0';  // Convertir el caracter a entero
            int digito2 = num2[j] - '0';  // Convertir el caracter a entero
            int producto = digito1 * digito2 + resultado[i + j + 1]; // Producto de los digitos mas el acarreo
            resultado[i + j + 1] = producto % 10; // Guardar el resultado sin acarreo
            resultado[i + j] += producto / 10;   // Guardar el acarreo para la siguiente posicion
        }
    }
    
    // Convertir el resultado a cadena
    char result_str[len1 + len2 + 1];
    int idx = 0;
    
    // Eliminar ceros iniciales
    int i = 0;
    while (i < len1 + len2 && resultado[i] == 0) {
        i++;
    }

    // Copiar los resultados a la cadena final
    for (; i < len1 + len2; i++) {
        result_str[idx++] = resultado[i] + '0';  // Convertir de entero a caracter
    }
    
    result_str[idx] = '\0';  // Terminar la cadena
    
    // Si no se encontro ningun digito (el resultado es 0), mostramos "0"
    if (idx == 0) {
        printf("El resultado es: 0\n");
    } else {
        printf("El resultado de la multiplicacion es: %s\n", result_str);
    }

    // Liberar memoria dinamica
    free(resultado);
}

int main() {
    char num1[100], num2[100];

    // Solicitar los numeros al usuario
    printf("Ingrese el primer numero: ");
    scanf("%s", num1);

    printf("Ingrese el segundo numero: ");
    scanf("%s", num2);

    // Llamar a la funcion para multiplicar los numeros
    multiplicar_digitos(num1, num2);

    return 0;
}