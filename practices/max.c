#include<stdio.h>
int max(int x, int y, int z);
int main()
{
    int a,b,c,d;
    printf("please input 3 numbers:\n");
    scanf("%d,%d,%d",&a,&b,&c);
    d = max(a, b, c);
    printf("The max of the numbers is %d", d);
    return 0;
}
int max(int x, int  y, int z)
{
    int m;
    if (x > y) m = x;
    else m = y;if (m > z)return(m);
else return(z);
}