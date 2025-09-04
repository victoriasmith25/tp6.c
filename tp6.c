#include <stdio.h>
#include <math.h>
#define PI 3.14159265358979323846
 float calcular_area_rectangulo(float base, float h){
     float arear=0;
    
    arear=base*h;
    return arear;
 }
 
 float calcular_perimetro_rectangulo(float base, float h){
     float perimetror=0;
     
    perimetror=(2*base)+(2*h);
    return perimetror;
 }
 
 float calcular_diagonal_rectangulo(float base, float h){
     float diagonal=0;
     
    diagonal=sqrt((base*base)+(h*h));
    return diagonal;
 }
 
 float calcular_area_circulo(float radio){
     float areac=0;
     
    areac=PI*radio*radio;
    return areac;
 }
 
 float calcular_perimetro_circulo(float radio){
     float perimetroc=0;

    perimetroc=2*radio*PI;
    return perimetroc;
 }
 
 void imprimir_rtdos(float area, float perimetro){
     
     printf("El área es: %f\n", area);
     printf("El perímetro es: %f\n", perimetro);
     
     return 0;
 }
 
int main()
{   
    int op;
    float radio, longitud, altura;
    
    float area, perimetro, diagonal;
    do{
    printf("1.Círculo\n 2.Rectángulo\n Selecciona qué figura desea calcular: \n");
    scanf("%d", &op);
    }while(op!=1 && op!=2);

    switch(op){
        case 1:
        
        printf("Ingrese el radio: \n ");
        scanf("%f", &radio);
        area=calcular_area_circulo(radio);
        perimetro=calcular_perimetro_circulo(radio);
        imprimir_rtdos(area, perimetro);
        break;
        
        case 2: 
        
        printf("Ingrese la longitud: \n ");
        scanf("%f", &longitud);
        printf("Ingrese la altura: \n");
        scanf("%f", &altura);
        area=calcular_area_rectangulo(longitud, altura);
        diagonal= calcular_diagonal_rectangulo(longitud, altura);
        perimetro=calcular_perimetro_rectangulo(longitud, altura);
        imprimir_rtdos(area, perimetro);
        printf("La diagonal es %f", diagonal);
        break;
        
    }
    

    return 0;
}
