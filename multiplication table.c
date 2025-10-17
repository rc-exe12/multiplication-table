#include<stdio.h>
int main(){
    int n,m,i=1;
    printf("Enter Multiplier:\n");
     scanf("%d",&n);
    printf("Enter Multiplicand:\n");
    scanf("%d",&m);
    while(i<=m){
        printf("%d*%d=%d\n",n,i,n*i);
        i++;

    }
printf("multiplication table is printed successfully");
return 0;   
}