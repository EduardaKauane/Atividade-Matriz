#include <stdio.h>
#include <stdlib.h>

#define ROW 4
#define COL 4

int main() {
    int matr1[ROW][COL], matr2[ROW][COL], matr3[ROW][COL];

    for(int i = 0; i < ROW; i++) {
        for(int j = 0; j < COL; j++) {
            printf("Insira um valor para a posicao %d x %d da primeira matriz: \n", i + 1, j + 1);
            scanf("%d", &matr1[i][j]);
        }
    }

    for(int i = 0; i < ROW; i++) {
        for(int j = 0; j < COL; j++) {
            printf("Insira um valor para a posicao %d x %d da segunda matriz: \n", i + 1, j + 1);
            scanf("%d", &matr2[i][j]);
        }
    }

    for(int i = 0; i < ROW; i++) {
        for(int j = 0; j < COL; j++) {
            if(matr1[i][j] > matr2[i][j]) {
                matr3[i][j] = matr1[i][j];
            } else {
                matr3[i][j] = matr2[i][j];
            }
        }
    }

    printf("\nMatriz com os maiores valores:\n");
        for(int i = 0; i < ROW; i++) {
            for(int j = 0; j < COL; j++) {
                printf("%3d, ", matr3[i][j]);
            }
            printf("\n");
        }

system("pause");
return 0;
}