#include<stdio.h>
int main(void){
    printf("Of how many values you want to find factorial of\n");
    int a;
    scanf("%d",&a);
    int b=1;
    int c[a];
    while(b<=a){
        printf("Enter the value %d\n",b);
        scanf("%d",&c[b-1]);
        b++;
    }
    int d=0;
    int e[a];
    
    int f=0;
    while(f<a){
        e[f] = 1;
        f++;
    }
    while(d<a){
    int j=1;
    int i=1;
    while(i<=c[d]){
        j *= i;
        i++;
    }
    e[d]=j;
    d++;
    }
    int h=0;
    while(h<a){
        printf("%d\n",e[h]);
        h++;
    }
    return 0;
}