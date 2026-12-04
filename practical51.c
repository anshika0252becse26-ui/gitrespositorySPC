#include <stdio.h>
int power(int num, int pow)
{
  if (pow==0)
  {
      return 1;
  }
    if (pow<1){
        return -1;
    }
    int res=1;
    for (int i=1;i<=pow;i++){
        res*=num;
    }
    return res;
}
