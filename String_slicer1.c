#include<stdio.h>
#include<string.h>
int main(void){
    printf("input your string:");
    char a[20];
    scanf("%19s",a);
    printf("\nyour string is: ");
    printf("%s",a);
    int c=strlen(a);
    printf("\nfrom which point you want to slice the string");
    int b;
    scanf("%d",&b);
    for(int i=0; i<b; i++){
        printf("%c",a[i]);
    }
    printf("\n");
    for(int j=b; j<c; j++){
        printf("%c",a[j]);
    }


    return 0;
}