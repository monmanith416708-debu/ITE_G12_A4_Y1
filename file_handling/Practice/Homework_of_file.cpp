#include<iostream>
#include<fstream>
#include<string>

using namespace std;

int main(){
	string name;
	int score;
	unsigned int countpass = 0;
	unsigned int countfail = 0;
	//create to write and store information
	ofstream outFile("Student_Infor.txt");
	if( !outFile.is_open() ){
		cout<<"Error for opening File!"<<endl;
		return 1;
	}
	for(int i=1; i<=5; i++){
		//write or input
		cout<<"Input Student Name:";
		cin>>name;
		cout<<"Input Student Score:";
		cin>>score;
		//store
		outFile<<name<<" "<<score<<endl;
	}
	outFile.close();
	//create to read and display information
	ifstream inFile("Student_Infor.txt");
	if ( !inFile.is_open() ){
		cout<<"Error for opening file!"<<endl;
		return 1;
	}
	
	while( !inFile.eof() ){
		//read
		inFile>>name;
		inFile>>score;
		//display
		if( inFile.good() ){
			cout<<"Student Name:"<<name<<" "<<"Student Score:"<<score<<endl;
			if(score>=50){
				countpass++;
			}
			else{
				countfail++;
			}
		}
	}
	cout<<"Quenity of Pass Student:"<<countpass<<endl;
	cout<<"Uuenity of Fail Student:"<<countfail<<endl;
	cout<<"Persent of Pass Student:"<< float (countpass) / float (5) * float (100)<<"%"<<endl;
	cout<<"Persent of fail Student:"<< float (countfail) / float (5) * float (100)<<"%"<<endl;
	inFile.close();
	return 0;
}