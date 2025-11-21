#include <stdio.h>

#define NUM_PRODUCTOS 5 

int main (void) {

    int i ;
    
    int n_p ;

    int idx_val = 0 ;

    int c_bajos = 0 ;

    int precio ;

    int s_p ;

    int max_pt = 0 ;

    int s_g = 0 ; 

    int n_g = 0 ;


    float prom_g, prom_p ;


    for( i = 1 ; i <= NUM_PRODUCTOS ; i++ ) {

        s_p = 0 ;

        n_p = 0 ;

        printf( "Producto #%d: Ingrese precios de venta ( 0 para terminar ) .\n  ", i);

        printf( "Precio (> 0) o 0 para finalizar: " ) ;


        scanf("%d", &precio ) ;


        while( precio > 0 ) {

            s_p += precio ;

            n_p++ ;

            s_g += precio ;

            n_g++ ;


            if( precio < 50 ) c_bajos++ ;


            if( precio > max_pt ) {
            
                max_pt = precio ;

                idx_val = i ;

            }

            printf("Ingrese precio [ > 0 ] o 0 para finalizar: ");

            scanf( "%d", &precio ) ;

        }   // Fin de bucle WHILE


        if( n_p ) {

            prom_p = (float)s_p/n_p ;

            printf( "El valor de prom_p es: %.2f \n", prom_p ) ;

        }
        else printf( "No se registraron ventas para este producto. \n" );

    }   // Fin de cliclo FOR


    printf("--- RESULTADOS FINALES --- \n") ;

    if( n_g > 0 ) {

        prom_g = (float)s_g/n_g ;

        printf( "El valor de prom_g es: %d \n", (int)prom_g ) ;

    }
    else printf("No se registraron precios para calcular prom_g ...\n") ;



    printf( "El valor de c_bajos es: %d \n", c_bajos ) ;

    printf( "El valor de max_pt fue $%d (idx_val) #%d", max_pt, idx_val);



    return 0 ;

}
