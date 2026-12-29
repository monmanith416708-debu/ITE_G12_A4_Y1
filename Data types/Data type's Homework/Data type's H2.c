#include<stdio.h>
#include<math.h>

int main(){
	float a,b,c,d,e,h,r,s,p;//a=width,b=length,c=length,d=diagonal,e=length,h=highth,r=radius,s=area,p=perimeter
		//Area
	printf("Find the area of Geometry \n");
	printf("Formula of Geometry's areas : \n");
	printf("1. Rectangle is S = a x b \n");
	printf("2. Squar is S = a^2 \n");
	printf("3. Triangle is S = 1/2(b x h) \n");
	printf("4. Circle is S = 3.14 x r^2 \n");
	printf("5. Parallelogram is S = b x h \n");
	printf("6. Trapezium is S = ((a+b)h)/2 \n");
	
	printf("Enter your width :");
	scanf("%f",&a);
	printf("Enter your length :");
	scanf("%f",&b);
	printf("Enter your highth :");
	scanf("%f",&h);
	printf("Enter your radius :");
	scanf("%f",&r);
	
	printf("The area of Geometry are : \n");
	s = a*b;
	printf("1. %f m^2 \n",s);
	s = a*a;
	printf("2. %f m^2 \n",s);
	s = b*h/2;
	printf("3. %f m^2 \n",s);
	s = 3.14*r*r;
	printf("4. %f m^2 \n",s);
	s = b*h;
	printf("5. %f m^2 \n",s);
	s = (a+b)*h/2;
	printf("6. %f m^2 \n",s);
		//Perimeter
	printf("Find the perimeter of Geometry \n");
	printf("Formula of Geometry's areas : \n");
	printf("1. Rectangle is P = 2(a+b) \n");
	printf("2. Squar is P = 4a \n");
	printf("3. Triangle is P = a+b+c \n");
	printf("4. Circle is P = 2 x 3.14 x r  \n");
	printf("5. Parallelogram is P = 2(a+b) \n");
	printf("6. Trapezium is P = a+b+c+e \n");
	
	/*printf("Enter your width :");
	scanf("%f",&a);
	printf("Enter your length :");
	scanf("%f",&b);
	printf("Enter your highth :");
	scanf("%f",&h);
	printf("Enter your radius :");
	scanf("%f",&r);*/
	printf("Enter your length :");
	scanf("%f",&c);
	printf("Enter your length :");
	scanf("%f",&e);
	
	p = 2*(a+b);
	printf("1. %f m \n",p);
	p = 4*a;
	printf("2. %f m \n",p);
	p = a+b+c;
	printf("3. %f m \n",p);
	p = 3.14*2*r;
	printf("4. %f m \n",p);
	p = 2*(a+b);
	printf("5. %f m \n",p);
	p = a+b+c+e;
	printf("6. %f m \n",p);
		//Diagonal
	printf("Find the diagonal of Geometry \n");
	printf("Formula of diagonal of Geometry : \n");
	printf("1. Rectangle is d = sqrt(pow(a,2)+(pow(b,2))) \n");
	printf("2. Squar is d = sqrt(pow(a,2)+pow(a,2)) \n");
	
	/*printf("Enter your width :");
	scanf("%f",&a);
	printf("Enter your length :");
	scanf("%f",&b);*/
	
	printf("The Geometry's diagonal are : \n");
	d = sqrt(pow(a,2)+pow(b,2));
	printf("1. %f m \n",d);
	d = sqrt(pow(a,2)+pow(a,2));
	printf("2. %f m \n",d);
	
	return 0;
	
}