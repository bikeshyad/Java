#include<stdio.h>


   int sum(int n) // recursive method
{
    if(n<1)
    {
        return 0;
    }
    return n+sum(n-1);
}
int main()
{
    int n = 5;
    int y = 1;
    int x = sum(n);
    printf("sum of first %d n natural numbeer is %d",n,x);

}