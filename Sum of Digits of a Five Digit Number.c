#include <stdio.h>
int main()
{
int n, sum;
scanf("%d", &n);
if (n >= 10000 && n <= 99999)
{
sum = n / 10000;
sum += (n / 1000) % 10;
sum += (n / 100) % 10;
sum += (n / 10) % 10;
sum += n % 10;
printf("%d", sum);
}
else
{
printf("Invalid input");
}
return 0;
}
