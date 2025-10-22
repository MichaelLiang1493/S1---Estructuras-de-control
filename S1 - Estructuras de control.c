#include <stdio.h>
#include <string.h>

int main() {
    int id, opcion, cantidad;
    char nombre[50];
    int stock;
    float precio, ganancias = 0, totalVenta, descuento;

    
    printf("=== REGISTRO DE PRODUCTO ===\n");
    printf("Ingrese ID del producto: ");
    scanf("%d", &id);
    getchar(); 
    printf("Ingrese nombre del producto: ");
    fgets(nombre, 50, stdin);
    nombre[strcspn(nombre, "\n")] = '\0'; 
    printf("Ingrese cantidad en stock: ");
    scanf("%d", &stock);
    printf("Ingrese precio unitario: ");
    scanf("%f", &precio);

    do {
        printf("\n=== MENU PRINCIPAL ===\n");
        printf("1. Vender producto\n");
        printf("2. Reabastecer producto\n");
        printf("3. Consultar información\n");
        printf("4. Salir\n");
        printf("Seleccione una opción: ");
        scanf("%d", &opcion);

        switch(opcion) {
            case 1:
                printf("\n--- VENTA DE PRODUCTO ---\n");
                printf("Ingrese cantidad a vender: ");
                scanf("%d", &cantidad);

                if (cantidad <= 0) {
                    printf("Error: la cantidad debe ser positiva.\n");
                } else if (cantidad > stock) {
                    printf("Error: stock insuficiente.\n");
                } else {
                    printf("Ingrese descuento (en %%): ");
                    scanf("%f", &descuento);
                    if (descuento < 0 || descuento > 100) {
                        printf("Descuento inválido. Se aplicará 0%%.\n");
                        descuento = 0;
                    }

                    totalVenta = (precio * cantidad) * (1 - descuento / 100);
                    ganancias += totalVenta;
                    stock -= cantidad;

                    printf("Venta realizada con éxito.\n");
                    printf("Total de la venta: $%.2f\n", totalVenta);
                    printf("Stock restante: %d\n", stock);
                }
                break;

            case 2:
                printf("\n--- REABASTECER PRODUCTO ---\n");
                printf("Ingrese cantidad a agregar: ");
                scanf("%d", &cantidad);
                if (cantidad > 0) {
                    stock += cantidad;
                    printf("Stock actualizado correctamente. Nuevo stock: %d\n", stock);
                } else {
                    printf("Error: la cantidad debe ser positiva.\n");
                }
                break;

            case 3:
                printf("\n--- INFORMACIÓN DEL PRODUCTO ---\n");
                printf("ID: %d\n", id);
                printf("Nombre: %s\n", nombre);
                printf("Stock disponible: %d\n", stock);
                printf("Precio unitario: $%.2f\n", precio);
                printf("Ganancias acumuladas: $%.2f\n", ganancias);
                break;

            case 4:
                printf("\nSaliendo del programa... ¡Gracias por usar el sistema!\n");
                break;

            default:
                printf("Opción no válida. Intente nuevamente.\n");
        }

    } while (opcion != 4);

    return 0;
}
