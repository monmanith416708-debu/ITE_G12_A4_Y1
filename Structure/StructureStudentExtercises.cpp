#include<stdio.h>
#include<string.h>

struct Student{
	char StudentID[20];
	char StudentName[20];
	int Birthdate;//year
	char Gender[10];
	int Telephone;
	char Address[20];
	int Year;
	int Semester;
}student;

int main(){
	// Input
	printf("Input Student Name:");
		scanf("%s",&student.StudentName);
	printf("Input Student Gender:");
		scanf("%s",&student.Gender);
	printf("Input Student Birth Date (year):");
		scanf("%d",&student.Birthdate);
	printf("Input Student Telephone:");
		scanf("%d",&student.Telephone);
	printf("Input Student Address (province):");
		scanf("%s",&student.Address);
	printf("Input Student ID:");
		scanf("%s",&student.StudentID);
	printf("Input Student Year of University:");
		scanf("%d",&student.Year);
	printf("Input Student Semester in University:");
		scanf("%d",&student.Semester);
	printf("\n\n");
	//Output
	printf("Student Name:%s \n",student.StudentName);
	printf("Student Gender:%s \n",student.Gender);
	printf("Student Birth Date:%d \n",student.Birthdate);
	printf("Student Telephone:%d \n",student.Telephone);
	printf("Student Address:%s \n",student.Address);
	printf("Student ID:%s \n",student.StudentID);
	printf("Student Year of University:%d \n",student.Year);
	printf("Student Semester in University:%d \n",student.Semester);
	
	return 0;
}