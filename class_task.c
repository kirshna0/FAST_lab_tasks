// user email and password
#include <stdio.h>
#include <string.h>

int main(){
     char email[40];
     char password[8];
     printf("Enter email ");
     scanf("%s", email);
     if (strcmp(email,"k250519@nu.edu.pk")==0)
     {
        printf("Enter password ");
        scanf("%s", password);
        if (strcmp(password,"1234K25")==0)
        {
            printf("access given");
        } else
        {
            printf("Incorrect password");
        }
        
        
     } else
     {
        printf("user not found");
     }
     
     
     
    return 0;
}