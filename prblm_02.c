#include <stdio.h>
#include <math.h>

int swap(int,int);
int swap(int a, int b){
    int temp;
    temp = a;
    a = b;
    b = temp;
    printf("The values is a = %d and b = %d \n", a,b);
}
int main() {

       int a,b;
       printf("Enter the values : ");
       scanf("%d %d", &a,&b);   
       
       printf("The values is a = %d and b = %d \n", a,b);
       swap(a,b);
       

    return 0;
}