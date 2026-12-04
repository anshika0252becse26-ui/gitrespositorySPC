
#include <stdio.h>
int main()
{int n;
 scanf("%d",&n);
 int year=n/365;
 int weeks=(n%365)/7;
 int days=(n%365)%7;
printf("%d %d %d",year,weeks,days);
    return 0;
}
