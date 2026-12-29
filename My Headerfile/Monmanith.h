float addnumber1(float num1, float num2){
float sum;
sum=num1+num2;
return sum;
}
float addnumber2( float num1,float num2){
	float mul;
	mul = num1*num2;
	return mul;
}
float addnumber3(float num1, float num2){
	float minus;
	minus = num1 - num2;
	return minus;
}
float addnumber4(float num1, float num2){
	float div;
	div = num1/num2;
	return div;
}
int summing(int n){
	int sum = 0;
	for( int i=1;i<=n;i++){
		sum += i;
	}
	return sum;
}
int factorial(int n){
	int fac = 1;
	for(int i=1;i<=n;i++){
		fac *= i; 
	}
	return fac;
}