//Jiménez Hernández Alfredo
import java.util.Scanner;

public class Practica_1 {
    public static void main(String[] args) {
        // Declaración de variables 
        Scanner leer = new Scanner(System.in); 
        double cal1, cal2, cal3, promedio;

        // Entrada de datos 
        System.out.print("Introduce la calificacion 1: ");
        cal1 = leer.nextDouble();
        System.out.print("Introduce la calificacion 2: ");
        cal2 = leer.nextDouble();
        System.out.print("Introduce la calificacion 3: ");
        cal3 = leer.nextDouble();

        // Calculo del promedio 
        promedio = (cal1 + cal2 + cal3) / 3;

        // Salida de resultados 
        System.out.println("El promedio de las calificaciones es: " + promedio);

        // Mejora 
        System.out.printf("El promedio obtenido es: %.2f%n", promedio);
        System.out.println("Proceso terminado ");
    }
}
