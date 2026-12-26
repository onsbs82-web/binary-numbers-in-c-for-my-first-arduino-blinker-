#include <stdio.h>


void aff(int p[4],int t[4]){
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


int  main(){

    int t[]={1,2,4,8};

    int j,b;
    for(int i=0;i<4;i++){
        int p[]={0,0,0,0};
        p[i]=1;
        aff(p,t);
        for(int k=0;k<i;k++){
            p[k]=1;
            aff(p,t);
            p[k]=0;

                }

        if(i>1){
            for(int k=0;k<i;k++){
            p[k]=1;
        }
        aff(p,t);
        }


        }
        for (int i = 0; i < 3; i++) {
        int p[] = {1, 1, 1, 1};
        p[i] = 0;
        aff(p, t); // Prints 14 (1110), 13 (1101), 11 (1011)
    }



    return 0;
}
