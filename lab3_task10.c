// swapping variables
#include <stdio.h>

int main(){

    // Method 1
     int a = 1;
     int b = 2;
     int c; // third variable

     c = a;
     a = b;
     b = c;
     printf("The value of a is %d and the value of b is %d \n", a,b);





     // Method 2 
     int k = 3, s = 5;
     k = k+s;
     s = k-s;
     k = k-s;

     printf("The value of k is %d and the value of s is %d ", k,s);



    return 0;
}