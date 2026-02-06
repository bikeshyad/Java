#include<stdio.h>

#include<string.h>
void reversestring(char str[])
{
    int start = 0;
    int end = strlen(str)-1;
    while(start<end)
    {
        char temp = str[start];
        str[start]=str[end];
        str[end]=temp;
        start++;
        end--;
    }
}
int main()
{
    char str[] = "BIKESH";
    printf("original string: %s\n",str); 
    
    reversestring(str);
  
    printf("Reversed array: %s",str);
return 0;
}