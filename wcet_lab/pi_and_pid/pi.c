#include <stdbool.h>
#include <stdio.h>
#include <math.h>
 
double compute_pi1(int n) ;
double compute_pi2(int n) ;
double compute_pi3(int n) ;

double compute_pi1(int n) {
    double  sum = 0.0;
    int i;
    for(i = 0; i <n ; i = i+1)
	{
	if (n % 2 ==0)
	  sum = sum + 1.0/(2.0*i + 1);
	else 
	  sum = sum - 1.0/(2.0*i + 1);
	}
    return 4*sum;
}
double compute_pi2(int n) {
   double  sum = 0.0;
     int i;
    for(i = 0; i <n ; i = i+2)
	{
	  sum = sum + 1.0/(2.0*i + 1) - 1.0/(2.0*(i+1) + 1);
	}
    return 4*sum;
}

double compute_pi3(int n) {
   double  sum        = 0.0;
    int i;
    for(i = 0; i <n ; i = i+2)
	{
	  sum = sum + 1.0/(2.0*i + 1);
	}
    for(i = 1; i <n ; i = i+2)
	{
	  sum = sum - 1.0/(2.0*i+ 1);
	}
    return 4*sum;
}


int main(void) {
  double pi=0;
  //pi=compute_pi1(5000);
  //pi=compute_pi2(5000);
  pi=compute_pi3(5000);
  return 0;
}
