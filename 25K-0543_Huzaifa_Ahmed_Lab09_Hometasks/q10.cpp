#include <stdio.h>
int main() {
    int a[3][4],i,j,k=1;
    for(i=0;i<3;i++) for(j=0;j<4;j++) a[i][j]=k++;
    int *p=&a[0][0],*r=&a[1][0];
    printf("%d %d %d\n", *p, *(p+5), *(r-1));
    for(i=0;i<12;i++) if(*(p+i)%3==0) printf("%d ", *(p+i));
    printf("\n%d", *(p+11));
    return 0;
}

