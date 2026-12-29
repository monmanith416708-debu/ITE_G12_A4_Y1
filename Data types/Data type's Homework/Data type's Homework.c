#include<stdio.h>
#include<math.h>
int main(){
float a,b,c,e,s,d,p,r,h;

printf("Find the area of the rectangle \n ");
printf("Formula for the area of the rectangle is S = a x b \n");
printf("Input your width = ");
	scanf("%f",&a);
printf("Input your length = ");
	scanf("%f",&b);
	s = a*b;
printf("The area of rectangle is = %f \n",s);

printf("Find the rectangle diagonal \n");
/*printf("Input your width = ");
	scanf("%f",&a);
printf("Input your length = ");
	scanf("%f",&b);*/
	d = sqrt(pow(a,2)+pow(b,2));
printf("The retangle diagonal is = %f \n",d);

printf("Find the rectangle perimeter");
printf("Formula for rectangle perimeter is P = 2(a+b) \n");
/*printf("Input your width = ");
	scanf("%f",&a);
printf("Input your length = ");
	scanf("%f",&b);*/
	p = 2*(a+b);
printf("The rectangle perimeter is = %f \n",p);

printf("Find the area of the squar \n");
printf("Formula of squar area is S = a^2 \n");
/*printf("Input your width = ");
	scanf("%f",&a);*/
	s = a*a;
printf("The area of squar is = %f \n",s);

printf("Find the squar diagonal \n");
/*printf("Input your width = ");
	scanf("%f",&a);*/
	d = sqrt(pow(a,2)+pow(a,2));
printf("The squar diagonal is = %f \n",d);

printf("Find the squar perimeter \n");
printf("Fomular of squar perimeter is P = 4a \n");
/*printf("Input your width = ");
	scanf("%f",&a);*/
	p = 4*a;
printf("The squar perimeter is = %f \n",p);

printf("Find the area of triangle \n");
printf("Formula of triangle area is S = 1/2(b*h) \n");
/*printf("Input your length = ");
	scanf("%f",&a);*/
printf("Input your highth = ");
	scanf("%f",&h);
	s = b*h/2;
printf("The area of triangle is = %f \n",s);

printf("Find triangle perimeter \n");
printf("Formula of triangle perimeter is P = a+b+c \n");
/*printf("Input your length = ");
	scanf("%f",&a);
printf("Input your length = ");
	scanf("%f",&b);*/
printf("Input your length = ");
	scanf("%f",&c);
	p = a+b+c;
printf("The triangle perimeter is = %f",p);

printf("Find the area of circle \n");
printf("Formula for area of circle is S = 3.14 x r^2 = (3.14 x d^2)/4 \n");
printf("Input your radius = ");
	scanf("%f",&r);
	s = 3.14*r*r;
printf("The area of circle is = %f \n",s);

printf("Find the perimeter of circle \n");
printf("Formula of circle perimeter circle is P = 2*3.14*r = 3.14 x d \n");
/*printf("Input your radius = ");
	scanf("%f",&r);*/
	p = 2*3.14*r;
printf("The circle perimeter is = %f \n",p);

printf("Find the area of parallelogram \n");
printf("Formula of area parallelogram is S = b x h \n");
/*printf("Input your length = ");
	scanf("%f",&b);
printf("Input your highth = ");
	scanf("%f",&h);*/
	s = b*h;
printf("The area parallelogram is = %f \n",s);

printf("Find the parallelogram perimeter \n");
printf("Formula of parallelogram perimeter is P = 2(a+b) \n");
/*printf("Input your width = ");
	scanf("%f",&a);
printf("Input your length = ");
	scanf("%f",&b);*/
	p = 2*(a+b);
printf("The parallelogram perimeter is = %f \n",p);

printf("Find the area of trapezium \n");
printf("Formula of area trapezium is S = ((a+b)*h)/2 \n");
/*printf("Input your width = ");
	scanf("%f",&a);
printf("Input your length = ");
	scanf("%f",&b);
printf("Input your highth = ");
	scanf("%f",h);*/
	s = ((a+b)*h)/2;
printf("The area of trapezium is = %f \n",s);

printf("Find the trapezium perimeter \n");
printf("Formula of trapezium perimeter is P = a+b+c+e \n");
/*printf("Input your length = ");
	scanf("%f",&a);
printf("Input your length = ");
	scanf("%f",&b);
printf("Input your length =";
	scanf("%f",c);*/
printf("Input your length =");
	scanf("%f",&e);
	p = a+b+c+e;
printf("The trapezium perimeter is = %f \n",p);


return 0;
}
