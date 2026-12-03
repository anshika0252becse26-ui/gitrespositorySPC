#include <stdio.h>
/* Include other headers as needed */
int main()
{int m;
 scanf("%d",&m);
 if(m>=75){
     printf("%c",'A');
 }
 else if(m>=60 && m<75)
 {
     printf("%c",'B');
 }
            else if(m>=55 && m<=60){
                printf("%c",'C');}
            else if(m>=50 && m<55){
                printf("%c",'D');
            }
                else{
                    printf("%c",'E');
                }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
