#include <stdio.h>
#include<math.h>


int main(){
//Declare  variables
 double  N1, E1, N2, E2;
 
 //Promt User to enter values
 printf("Enter N1: ");
 scanf("%lf", &N1);
 printf("Enter E1: ");
 scanf("%lf", &E1);
 printf("Enter N2: ");
 scanf("%lf", &N2);
 printf("Enter E2: ");
 scanf("%lf", &E2);
 //Calculate changein northing and eastings
 double dn = N2 - N1;
 double de = E2 - E1;
 //calculate distance and bearing
 double distance = sqrt((dn*dn)+(de*de));
 double bearing = atan2(de, dn);
 double Bearing = bearing * (180/M_PI);
 printf("Distance = %lf", distance);
 printf( " Bearing = %lf", Bearing);
 return 0;
}