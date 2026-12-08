#include <stdio.h>

int main(){    
    printf("\nWELCOME TO CRAMERX!\n\n");    
    printf("This program solves three variables, three equations!\n\n");
    printf("A system of three equations looks like this:\n");
    printf("  a1x + b1y + c1z = d1\n");
    printf("  a2x + b2y + c2z = d2\n");
    printf("  a3x + b3y + c3z = d3\n\n");
    printf("Please enter the values in the following order:\n");
    printf("a1, b1, c1, d1\n");
    printf("a2, b2, c2, d2\n");
    printf("a3, b3, c3, d3\n\n");
    printf("Let's start entering values!\n\n");

    double A[3][3];
    double B[3][1];

    printf("EQUATION 1 :-\nEnter the values a1 b1 c1 d1 : ");
    scanf("%lf %lf %lf %lf",&A[0][0],&A[0][1],&A[0][2],&B[0][0]);

    printf("\n\nEQUATION 2 :-\nEnter the values a2 b2 c2 d2 : ");
    scanf("%lf %lf %lf %lf",&A[1][0],&A[1][1],&A[1][2],&B[1][0]);

    printf("\n\nEQUATION 3 :-\nEnter the values a3 b3 c3 d3 : ");
    scanf("%lf %lf %lf %lf",&A[2][0],&A[2][1],&A[2][2],&B[2][0]);

    
    double detA = A[0][0] * (A[1][1]*A[2][2] - A[1][2]*A[2][1])
           - A[0][1] * (A[1][0]*A[2][2] - A[1][2]*A[2][0])
           + A[0][2] * (A[1][0]*A[2][1] - A[1][1]*A[2][0]);
    
    double cofA[3][3];

    if(detA == 0){
        printf("Inverse of matrix A does not exist!\n");
        printf("The system may have no solution or infinitely many solutions!\n");
    }
    else{                
        cofA[0][0]=(A[1][1]*A[2][2] - A[1][2]*A[2][1]);
        cofA[0][1]=(A[1][2]*A[2][0] - A[1][0]*A[2][2]);
        cofA[0][2]=(A[1][0]*A[2][1] - A[1][1]*A[2][0]);

        cofA[1][0]=(A[0][2]*A[2][1] - A[0][1]*A[2][2]);
        cofA[1][1]=(A[0][0]*A[2][2] - A[0][2]*A[2][0]);
        cofA[1][2]=(A[0][1]*A[2][0] - A[0][0]*A[2][1]);

        cofA[2][0]=(A[0][1]*A[1][2] - A[0][2]*A[1][1]);
        cofA[2][1]=(A[0][2]*A[1][0] - A[0][0]*A[1][2]);
        cofA[2][2]=(A[0][0]*A[1][1] - A[0][1]*A[1][0]);

        double adjA[3][3];
        for(int i=0;i<3;i++){
            for(int j=0;j<3;j++){            
                adjA[i][j]=cofA[j][i];
            }
        }
        double invA[3][3];
        for(int i=0;i<3;i++){
            for(int j=0;j<3;j++){
                invA[i][j]=adjA[i][j]/detA;
            }
        }

        //invA matrix multiplication with B matrix
        double X[3][1];
        for(int i=0;i<3;i++){
            for(int j=0;j<1;j++){
                double sum=0;
                for(int k=0;k<3;k++){
                    sum+=invA[i][k]*B[k][j];
                }
                X[i][j]=sum;
            }
        }

        printf("\nx=%.4f",X[0][0]);
        printf("\ny=%.4f",X[1][0]);
        printf("\nz=%.4f",X[2][0]);
    }
    
    
    return 0;
}