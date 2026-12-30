//Jiménez Hernández Alfredo
import java.util.Scanner;

public class Practica_2 {

    public static void main(String[] args) {
        
        Scanner scanner = new Scanner(System.in);

        String nombre;
        int edad;
        double estatura;
        double promedio;
        boolean esEstudiante;

        System.out.print("Ingresa tu nombre completo: ");
        nombre = scanner.nextLine();

        System.out.print("Ingresa tu edad: ");
        edad = scanner.nextInt();

        System.out.print("Ingresa tu estatura: ");
        estatura = scanner.nextDouble();

        System.out.print("Ingresa tu promedio actual: ");
        promedio = scanner.nextDouble();

        System.out.print("Eres estudiante?: ");
        esEstudiante = scanner.nextBoolean();

        double promedioProyectado = promedio + 0.5; 
        
        boolean esMayorDeEdad = edad >= 18; 
        
        boolean becaPotencial = esEstudiante && (promedio > 8.5);

        System.out.println("FICHA DE USUARIO");

        System.out.println("Nombre:           " + nombre);
        System.out.println("Edad:             " + edad + " años");
        System.out.println("Estatura:         " + estatura + " m");
        System.out.println("Promedio:         " + promedio);
        System.out.println("Es estudiante?:  " + (esEstudiante ? "Si" : "No"));

        System.out.println("DATOS PROCESADOS:");
        System.out.println("> Mayor de edad:  " + esMayorDeEdad);
        System.out.println("> Proyeccion: " + promedioProyectado);
        System.out.println("> Candidato beca: " + becaPotencial);


        scanner.close();
    }
}
