#include<stdio.h>
#include<stdlib.h>
int main()
{
    int n, original, rem, rev = 0;
    printf("Enter the number: ");
    scanf("%d",&n);

    original = n;

    while(n != 0)
    {
        rem = n%10;
        rev = (rev*10)+rem;
        n = n/10;
    }
    if(original == rev)
    {
        printf("The number is palindrom\n");
    }else{
        printf("The number is not palindrom\n");
    }
    return 0;
}
