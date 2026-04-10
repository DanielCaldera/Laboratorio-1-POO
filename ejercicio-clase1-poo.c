#include<stdio.h>
int main(){
    float n_1;
    float n_2;
    float prom = 0;

do{
    printf ("/nIngrese la primera nota:");
    scanf ("%f", &n_1);
}while (n_1<0 || n_1>20);

do {
    printf ("/nIngrese la segunda nota:");
    scanf ("%f", &n_2);
}while (n_2<0|| n_2>20);
    prom= (n_1+n_2)/2;

    printf ("/nPromedio: %.2f:", prom);


if (prom <11){
        printf ("/nESTUDIANTE REPROBADO");
    }else if (prom >11 && prom <=13.99) {
    printf ("/nESTUDIANTE SUPLETORIOS");
    }else {
    printf ("/nESTUDIANTE APROBADO");
    }
    return 0;


}
