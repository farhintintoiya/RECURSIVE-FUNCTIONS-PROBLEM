#include <stdio.h>
#include <math.h>

void print_n(int);
void print_n(int x){
    if(x == 1){
        printf("1 \n");
    } else {
        for(int i = 1; i <= x; i++){
           printf("%d \n", i);
        }
    }
}
int main() {

      int x;
      printf("Enter the number : "); 
      scanf("%d", &x);
      
      print_n(x);

    return 0;
}