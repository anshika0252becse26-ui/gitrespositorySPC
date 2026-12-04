#include <stdio.h>
/* Include other headers as needed */
int main()
{int p1,p,c=0;
 scanf("%d\n",&p);
    do{
        scanf(" %d\n",&p1);
        c++;
    }
 while(p1!=p && c<3);
 if(p1==p){
     printf("Access Granted in %d attempt(s)\n",c);
 }
 else{
     printf("Card Blocked");
 }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
