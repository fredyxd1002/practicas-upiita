//Jiménez Hernández Alfredo
import java.util.Scanner;

public class Practica_3 {
    public static void main(String[] args) {
        Scanner teclado = new Scanner(System.in);
        int opcion;
        
        //  menú
        do {
            System.out.println("\n-MENU");
            System.out.println("1. Validar numero (Positivo/Negativo/Cero)");
            System.out.println("2. Tabla de multiplicar (For)");
            System.out.println("3. Sumar numeros (While + Continue)");
            System.out.println("4. Submenu interactivo (Do-while)");
            System.out.println("5. Salir");
            System.out.print("Elige una opcion: ");
            opcion = teclado.nextInt(); 

            // Control del menú con switch
            switch (opcion) {
                case 1:
                    System.out.print("Ingresa un numero: ");
                    int num = teclado.nextInt();
                    // Uso de if / else if / else
                    if (num > 0) {
                        System.out.println("Es positivo.");
                    } else if (num < 0) {
                        System.out.println("Es negativo.");
                    } else {
                        System.out.println("Es cero.");
                    }
                    break;

                case 2:
                    System.out.print("Que tabla de multiplicar deseas?: ");
                    int base = teclado.nextInt();
                    //Uso de ciclo for
                    for (int i = 1; i <= 10; i++) {
                        System.out.println(base + " x " + i + " = " + (base * i));
                    }
                    break;

                case 3:
                    int suma = 0; 
                    int n;
                    System.out.println("Ingresa numeros para sumar (0 para terminar):");
                    // Uso de ciclo while
                    while (true) {
                        n = teclado.nextInt();
                        if (n == 0) break;
                        if (n < 0) {
                            continue;
                        }
                        suma += n;
                    }
                    System.out.println("Suma total: " + suma);
                    break;

                case 4:
                    int respuesta;
                    //Uso de do-while para submenú
                    do {
                        System.out.println("Ejecutando accion1\n¿Deseas repetir esta opcion? (1: Si / 2: No)");
                        respuesta = teclado.nextInt();
                    } while (respuesta == 1);
                    break;

                case 5:
                    System.out.println("Saliendo del programa..."); 
                    break;

                default:
                    System.out.println("Opcion no valida, intenta de nuevo.");
                    break;
            }
        } while (opcion != 5); 

        teclado.close();
    }
}
