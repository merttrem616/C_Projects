// Online C compiler to run C program online
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    srand( time(NULL) );
    
    int s, giris, sayi;
    
    printf("Matris kaça kaçlık olsun? \n");
    scanf("%d", &s);
    
    int A[s][s], B[s][s], C[s][s];
    
    printf("Matris maneul mi girilsin rastgele mi oluşturulsun? 1:Manuel 2:Otomatik");
    scanf("%d", &giris);
    
    switch(giris) {
        case 1: 
            for(int i=0; i<s; i++) {
                for(int j=0; j<s; j++) {
                    printf("A[%d][%d]: ",i,j);
                    scanf("%d", &sayi);
                    A[i][j] = sayi;
                    printf("\n");
                }
            }
            for(int i=0; i<s; i++) {
                for(int j=0; j<s; j++) {
                    printf("B[%d][%d]: ",i,j);
                    scanf("%d", &sayi);
                    B[i][j] = sayi;
                    printf("\n");
                }
            }
            break;
        case 2:
            for(int i=0; i<s; i++) {
                for(int j=0; j<s; j++)
                    A[i][j] = rand() % 100;
            }
            for(int i=0; i<s; i++) {
                for(int j=0; j<s; j++)
                    B[i][j] = rand() % 100;
            }
            break;
        default:
            printf("Hatalı giriş!");
            break;
    }
    
    printf("Yazdırılsın mı? 1:Evet 2:Hayır");
    scanf("%d", &giris);
    
    switch(giris) {
        case 1: 
        printf("A[%d][%d]: \n",s,s);
            for(int i=0; i<s; i++) {
                for(int j=0; j<s; j++) 
                    printf("%d \t", A[i][j]);
                    printf("\n");
            }
        printf("B[%d][%d]: \n",s,s);
            for(int i=0; i<s; i++) {
                for(int j=0; j<s; j++)
                    printf("%d \t", B[i][j]);
                    printf("\n");
            }
            break;
            
        case 2:
            break;
            
        default:
            printf("Hatalı giriş!");
            break;
    }
    
    // 0 değeri ile matrisi initialize ettim
    for(int i=0; i<s; i++) {
        for(int j=0; j<s; j++) {
            C[i][j] = 0;
        }
    }
    
    for(int i=0; i<s; i++) {
        for(int j=0; j<s; j++) {
            for(int k=0; k<s; k++)
                C[i][j] += A[i][k]*B[k][j];
        }
    }
    
    printf("A[%d][%d] * B[%d][%d]: \n",s,s,s,s);
    for(int i=0; i<s; i++) {
        for(int j=0; j<s; j++)
            printf("%d \t", C[i][j]);
        printf("\n");
    }
    

    return 0;
}
