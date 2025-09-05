 #include <stdio.h>
 /*To calculate the volume of a sphere of radius r*/
 void main ()
 {
     double r,vol;
     
     printf("enter the radius = ",r);
     scanf("%lf",&r);
     
     vol = (4.0/3.0)*(22.0/7.0)*r*r*r ;
     printf("The volume of the sphere is %lf",vol);
     }