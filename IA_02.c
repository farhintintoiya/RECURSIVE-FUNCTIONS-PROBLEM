#include <stdio.h>
#include <math.h>

int isleap(int);
int isleap(int y){
    
    if((y % 4 == 0 && y % 100 != 0) || y % 400 == 0){
        return 1;
    }  else {
        return 0;
    }
}
int main() {

      int y;
      printf("Enter the year : ");
      scanf("%d", &y);
      
      printf("%d", isleap(y));

    return 0;
}