#include <stdio.h>
#include <math.h>

int calci(int m, int n, char ch){
    if(ch == '+'){
        return m+n;
    } else if(ch == '-'){
        return m-n;
    } else if(ch == '*'){
        return m*n;
    } else if(ch == '/'){
        if(n != 0)
            return m / n;
        else {
            printf("Error: Division by zero.\n");
            return 0;
        }
    } else {
        printf("INVALID OPERATOR.\n");
        return 0;
    }
    
}
int main() {

      int a,b;
      char c;

      printf("Enter the numbers : ");
      scanf("%d %d", &a, &b); 
      
      while(getchar() != '\n');
      
      printf("Enter the operation type(+, -, *, /) : ");
      scanf("%c", &c);

      printf("%d", calci(a, b, c));

    return 0;
}