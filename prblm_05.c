#include <stdio.h>
#include <math.h>

// factorial
int fact(int);
int fact(int n){
    if(n == 1 || n == 0){
    return 1;
    } else {
        return fact(n - 1)*n;
    }
}

// swap
void swap(int,int);
void swap(int a, int b){
    int temp;
    temp = a;
    a = b;
    b = temp;
    printf("The values is a = %d and b = %d \n", a,b);

}

// max-min
void findMaxMin(int arr[], int size, int *max, int *min) {
    *max = arr[0];
    *min = arr[0];

    for (int i = 1; i < size; i++) {
        if (arr[i] > *max){
            *max = arr[i];
        }   
        if (arr[i] < *min){
            *min = arr[i];
        }
    }
}

// calculator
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

    // factorial
    int x;
    printf("Enter the number : ");
    scanf("%d", &x);

    printf("The factorial of %d is %d \n", x, fact(x));
        
    // swap
     int a,b;
     printf("Enter the values : ");
     scanf("%d %d", &a,&b);   
       
     printf("The values is a = %d and b = %d \n", a,b);
     swap(a,b);
     

     // max-min
     int n;

    printf("Enter number of elements in the array: ");
    scanf("%d", &n);

    int arr[n];
    printf("Enter %d elements:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    int max, min;
    findMaxMin(arr, n, &max, &min);

    printf("Maximum value = %d\n", max);
    printf("Minimum value = %d\n", min);

    // calculator
    int p,q;
      char r;

      printf("Enter the numbers : ");
      scanf("%d %d", &p, &q); 
      
      while(getchar() != '\n');
      
      printf("Enter the operation type(+, -, *, /) : ");
      scanf("%c", &r);

      printf("%d", calci(p, q, r));

    return 0;
}