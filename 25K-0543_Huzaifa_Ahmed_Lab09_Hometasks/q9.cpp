#include <stdio.h>
int main() {
    int x=100,y=200,z=300;
    int *p=&x,*q=&y,*r=&z,*t;
    t=p; p=q; q=r; r=t;
    *p+=50; *q-=50; *r*=2;
    p=&z; q=&x; r=&y;
    *p+=10; *q-=10; *r*=3;
    printf("%d %d %d", x,y,z);
    return 0;
}

