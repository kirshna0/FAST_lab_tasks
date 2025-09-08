// Ask for length and width from user then calculate area and perimeter of rectangle
#include <stdio.h>

int main(){
     float width, length;
     printf("Enter Width\n");
     scanf("%f",&width);
     printf("Enter Length\n");
     scanf("%f",&length);
     float area = width*length;
     float perimeter = 2*(width + length);
     printf("The Area and Perimeter of rectangle for Length %f and Width %f are %f, %f ",length, width, area,perimeter);

    return 0;
}