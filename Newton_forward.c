#include <stdio.h>

int main() {
    float x[5] = {0,1,2,3,4};
    float y[5] = {1,2,4,8,16};
    float diff[5][5];
    int i,j;

    for(i=0;i<5;i++)
        diff[i][0]=y[i];

    for(j=1;j<5;j++)
        for(i=0;i<5-j;i++)
            diff[i][j]=diff[i+1][j-1]-diff[i][j-1];

    printf("Forward Difference Table:\n");
    for(i=0;i<5;i++){
        for(j=0;j<5-i;j++)
            printf("%f ", diff[i][j]);
        printf("\n");
    }

    return 0;
}