#include <stdio.h > 
int main (void ) 
{ float a,b ;
  printf ( " enter two numbers : " ) ;
  if ( scanf ( " %f %f ,&a ,&b ) != 2 ) { 
    printf (" invalid input .\\n ") ;
    return 1 ;
} 
printf ( " sum = % .2f \\n " a+b ) ;
printf ( " difference = %.2f \\ n " a-b  ) ; 
printf ( " product = %.2f//n , a*b ) ;
  
  if ( b!=0.0f) 
    printf ( " Quotient = %.2f //n ,a/b );
  else
  printf ( " division by zero is undefined .//n );
  
return 0 ; 
}

  
