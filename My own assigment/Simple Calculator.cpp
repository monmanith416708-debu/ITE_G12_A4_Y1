#include<stdio.h>
#include<math.h>
#include<string.h>
int main(){
	int size;
	float a[10];
	int i,j;
	int n;
	
	printf("Calculate! \n");
	printf("1.Sum! \n");
	printf("2.Minus! \n");
	printf("3.Multiple! \n");
	printf("4.Divide! \n");
	printf("5.Cos! \n");
	printf("6.Sin! \n");
	printf("7.Tan! \n");
	printf("8.Cot! \n");
	printf("9.Log! \n");
	printf("10.Ln! \n");
	printf("11.Power! \n");
	printf("12.Sqrt! \n");
	printf("13.Sum,Minus! \n");
	printf("14.Sum,Multiple! \n");
	printf("15.Minus,Multiple! \n");
	printf("16.Sum,Divide! \n");
	printf("17.Minus,Divide! \n");
	printf("18.Sum,Minus,Multiple! \n");
	printf("19.Sum,Minus,Divide! \n");
	printf("20.Multiple,Divide! \n");
	printf("21.Sum,Minus,Multiple,Divide! \n");
	printf("22.Factorial! \n");
	
	printf("\nChoose fomular to calculate:");
	scanf("%d",&n);
	
	switch(n){
		case 1:{
			float sum = 0;
			printf("Enter number's size:");
			scanf("%d",&size);
			for(i=0;i<size;i++){
				printf("Enter number(%d):",i);
				scanf("%f",&a[i]);
				sum += a[i];
			}
			printf("The result = %f",sum);
			break;
		}
		
		case 2:{
			float minus;
			printf("Enter number's size:");
			scanf("%d",&size);
			for(i=0;i<size;i++){
				printf("Enter number(%d):",i);
				scanf("%f",&a[i]);
				minus -= a[i];
			}
			printf("The result = %f",minus);
			break;
		}
		
		case 3:{
			float multiple=1;
			printf("Enter number's size:");
			scanf("%d",&size);
			for(i=0;i<size;i++){
				printf("Enter number(%d):",i);
				scanf("%f",&a[i]);
				multiple *= a[i];
			}
			printf("The result = %f",multiple);
			break;
		}
		
		case 4:{
			float divide=1;
			printf("Enter number's size:");
			scanf("%d",&size);
			for(i=0;i<size;i++){
				printf("Enter number(%d):",i);
				scanf("%f",&a[i]);
				divide /= a[i];
			}
			printf("The result = %f",divide);
			break;
		}
		
		case 5:{
			printf("Enter number's size:");
			scanf("%d",&size);
			for(i=0;i<size;i++){
				printf("Enter Angle(Degrees):");
				scanf("%f",&a[i]);
			float Radian = a[i]*M_PI/180; // M_PI = 3.14 in Dev
			float Cos = cos(Radian);
			printf("The result = %f \n",Cos);
			}
			break;
		}
		
		case 6:{
			printf("Enter number's size:");
			scanf("%d",&size);
			for(i=0;i<size;i++){
				printf("Enter Angle(Degrees):");
				scanf("%f",&a[i]);
			float Radian = a[i]*M_PI/180; // M_PI = 3.14 in Dev
			float Sin = sin(Radian);
			printf("The result = %f \n",Sin);
			}
			break;
		}
		
		case 7:{
			printf("Enter number's size:");
			scanf("%d",&size);
			for(i=0;i<size;i++){
				printf("Enter Angle(Degrees):");
				scanf("%f",&a[i]);
			float Radian = a[i]*M_PI/180; // M_PI = 3.14 in Dev
			float Cos = cos(Radian);
			float Sin = sin(Radian);
			float Tan = Sin/Cos;
				if(cos(Radian)==0){
					printf("Underfound! \n");
				}
			else{
				printf("The result = %f \n",Tan);
				}	
			}
			break;
		}
		
		case 8:{
			printf("Enter number's size:");
			scanf("%d",&size);
			for(i=0;i<size;i++){
				printf("Enter Angle(Degrees):");
				scanf("%f",&a[i]);
			float Radian = a[i]*M_PI/180; // M_PI = 3.14 in Dev
			float Sin = sin(Radian);
			float Cos = cos(Radian);
			float Cot = Cos/Sin;
				if(sin(Radian)==0){
					printf("Underfound! \n");
				}
			else{
				printf("The result = %f \n",Cot);
				}	
			}
			break;
		}
		
		case 9:{
			printf("Enter number's size:");
			scanf("%d",&size);
			for(i=0;i<size;i++){
				printf("Enter number(%d):",i);
				scanf("%f",&a[i]);
			float
			Log = log10(a[i]);
			printf("The result = %f \n",Log);
			}
			break;
		}
		
		case 10:{
			//float e=2.718281828;
			printf("Enter number's size:");
			scanf("%d",&size);
			for(i=0;i<size;i++){
				printf("Enter number(%d):",i);
				scanf("%f",&a[i]);
			float Ln = log(a[i]); // ln=log
			printf("The result = %f \n",Ln); 
			}
			break;
		}
		
		case 11:{
			printf("Enter number's size:");
			scanf("%d",&size);
			for(i=0;i<size;i++){
				printf("Enter number(%d):",i);
				scanf("%f",&a[i]);
				printf("Enter Pow:");
				scanf("%d",&j);
			float Pow = pow(a[i],j);
			printf("The result = %f \n",Pow);
			}
			break;
		}
		
		case 12:{
			printf("Enter number's size:");
			scanf("%d",&size);
			for(i=0;i<size;i++){
				printf("Enter number(%d):",i);
				scanf("%f",&a[i]);
			float Sqrt = sqrt(a[i]);
			printf("The result = %f \n",Sqrt);
			}
			break;
		}
				
		case 13:{
			char choice[2];
			float result;
			printf("Enter number's size:");
			scanf("%d",&size);
			for(i=0;i<size;i++){
			printf("Enter number(%d):",i);
			scanf("%f",&a[i]);
			if(i>0){
			printf("Choose the way to calculate(+ or -):");
			scanf("%s",&choice[i]);
		}
	}
		result=a[0];
		for(i=1;i<size;i++){
			if(choice[i] == '+'){
			result += a[i];	
			}
			else{
				if(choice[i] == '-'){
			result -= a[i];
				}
			} 	
				}
			printf("The result = %f \n",result);
			break;
		}
		
		case 14:{
			char option[2];
			float result;
			printf("Enter number's size:");
			scanf("%d",&size);
			for(i=0;i<size;i++){
				printf("Enter number(%d):",i);
				scanf("%f",&a[i]);
			if(i>0){
				printf("Choose the way to calculate(+ or *):");
				scanf("%s",&option[i]);
			}
		}
		float temp = a[0];
			for(i=1;i<size;i++){
				if(option[i] == '*'){
					temp *= a[i];
			}
			else{
				if(option[i] == '+'){
					result += temp;
					temp = a[i];
					}
				}
			}
		result += temp;	
		printf("The result = %f \n",result);
			break;
		}
		
		case 15:{
			char option[2];
			float result;
			printf("Enter number's size:");
			scanf("%d",&size);
			for(i=0;i<size;i++){
				printf("Enter number(%d):",i);
				scanf("%f",&a[i]);
			if(i>0){
				printf("Choose the way to calculate(- or *):");
				scanf("%s",&option[i]);
			}
		}
		float temp = a[0];
			for(i=1;i<size;i++){
				if(option[i] == '*'){
					temp *= a[i];
			}
			else{
				if(option[i] == '-'){
					result -= temp;
					temp = a[i];
					}
				}
			}
		result -= temp;	
		printf("The result = %f \n",result);
			break;
		}
		
		case 16:{
			char option[2];
			float result;
			printf("Enter number's size:");
			scanf("%d",&size);
			for(i=0;i<size;i++){
				printf("Enter number(%d):",i);
				scanf("%f",&a[i]);
			if(i>0){
				printf("Choose the way to calculate(+ or /):");
				scanf("%s",&option[i]);
			}
		}
		float temp = a[0];
			for(i=1;i<size;i++){
				if(option[i] == '/'){
					temp /= a[i];
			}
			else{
				if(option[i] == '+'){
					result += temp;
					temp = a[i];
					}
				}
			}
		result += temp;	
		printf("The result = %f \n",result);
			break;
		}
		
		case 17:{
			char option[2];
			float result;
			printf("Enter number's size:");
			scanf("%d",&size);
			for(i=0;i<size;i++){
				printf("Enter number(%d):",i);
				scanf("%f",&a[i]);
			if(i>0){
				printf("Choose the way to calculate(- or /):");
				scanf("%s",&option[i]);
			}
		}
		float temp = a[0];
			for(i=1;i<size;i++){
				if(option[i] == '/'){
					temp /= a[i];
			}
			else{
				if(option[i] == '-'){
					result -= temp;
					temp = a[i];
					}
				}
			}
		result = temp;	
		printf("The result = %f \n",result);
			break;
		}
		
		case 18:{
			char op[2];
			float result;
			printf("Enter number's size:");
			scanf("%d",&size);
			for(i=0;i<size;i++){
				printf("Enter number(%d):",i);
				scanf("%f",&a[i]);
			if(i>0){
				printf("Choose the way to calculate(+ or - or *):");
				scanf("%s",&op[i]);
			}
		}
		float current = a[0];  // start with first number

    for (i = 1; i < size; i++) {
        if (op[i] == '*') {
            current *= a[i];  // keep multiplying
        } 
        else {
            result += current;  // store completed multiplication part

            if (op[i] == '+')
                current = a[i];     // start new positive block
            else if (op[i] == '-')
                current = -a[i];    // start new negative block
        }
    }

    result += current;  // add last part	
		printf("The result = %f \n",result);
			break;
		}
		
		case 19:{
			char op[2];
			float result;
			printf("Enter number's size:");
			scanf("%d",&size);
			for(i=0;i<size;i++){
				printf("Enter number(%d):",i);
				scanf("%f",&a[i]);
			if(i>0){
				printf("Choose the way to calculate(+ or - or /):");
				scanf("%s",&op[i]);
			}
		}
		float current = a[0];  // start with first number

    for (i = 1; i < size; i++) {
        if (op[i] == '/') {
            current /= a[i];  // keep dividing
        } 
        else {
            result += current;  // store completed multiplication part

            if (op[i] == '+')
                current = a[i];     // start new positive block
            else if (op[i] == '-')
                current = -a[i];    // start new negative block
        }
    }

    result += current;  // add last part	
		printf("The result = %f \n",result);
			break;
		}
		
		case 20:{
			char op[2];
			float result;
			printf("Enter number's size:");
			scanf("%d",&size);
			for(i=0;i<size;i++){
				printf("Enter number(%d):",i);
				scanf("%f",&a[i]);
			if(i>0){
				printf("Choose the way to calculate(/ or *):");
				scanf("%s",&op[i]);
			}
		}
		result = a[0];
		for(i=1;i<size;i++){
			if(op[i] == '*'){
				result *= a[i];
			}
			if(op[i] == '/'){
				result /= a[i];
			}	
		}
		printf("The result = %f",result);	
			break;
		}
		
		case 21:{
			char op[2];
			float result;
			printf("Enter number's size:");
			scanf("%d",&size);
			for(i=0;i<size;i++){
				printf("Enter number(%d):",i);
				scanf("%f",&a[i]);
			if(i>0){
				printf("Choose the way to calculate(+ or - or * or /):");
				scanf("%s",&op[i]);
			}
		}
		float current = a[0];  // start with first number

    for (i = 1; i < size; i++) {
        if (op[i] == '*') {
            current *= a[i];  // keep multiplying
        } 
        else if(op[i] == '/'){
        	current /= a[i];
		}
        else {
            result += current;  // store completed multiplication part

            if (op[i] == '+')
                current = a[i];     // start new positive block
            else if (op[i] == '-')
                current = -a[i];    // start new negative block
        }
    }

    result += current;  // add last part	
		printf("The result = %f \n",result);
			break;
		}
		
		case 22:{
			int i,b[10];
			int fac = 1;
			printf("Enter number's size:");
			scanf("%d",&size);
			for(i=0;i<size;i++){
				printf("Enter number(%d):",i);
				scanf("%d",&b[i]);
				for(i=1;i<=b[i];i++){
				fac *= i;
				}
				printf("The result = %d \n",fac);
			}
		break;	
	}	
}
		
	return 0;
}