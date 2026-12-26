#include <stdio.h>


void aff( const int p[4],const int t[4]){
    int a=0;
    for(int i=0;i<4;i++){
        printf("%d",p[i]);

    }

    for(int i=0;i<4;i++){
        if(p[i]==1){
            a=a+t[i];
        }
    }
    printf(" \n %d \n",a);
}
//ii=1
//p=0,1,0,0
//k=0


int main(void) {
    const int t[4] = {1, 2, 4, 8};
    int p[4] = {0, 0, 0, 0};

    for (int count = 0; count < 16; count++) {
        aff(p, t);

        // Add 1 to the binary counter p (with carry)
        for (int i = 0; i < 4; i++) {
            if (p[i] == 0) {
                p[i] = 1;
                break;
            }
            p[i] = 0;
        }
    }

    return 0;
}
