#include<stdio.h>
int main()
{
    FILE *fptr;
    fptr = fopen ("file2.txt","r");
    char mystring[100];
    while (fgets(mystring,100,fptr))
    {
        printf("%s",mystring);
    }
    fclose(fptr);
}