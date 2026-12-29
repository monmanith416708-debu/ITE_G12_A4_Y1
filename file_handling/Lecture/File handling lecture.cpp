#include<iostream>
#include<fstream> // <fstream>:read and write, <ofstream>:write, <ifstream>: read
#include<string>
using namespace std;

int main(){
	string name;
	int score;
	//cout<<"File Handling lecture"<<endl;
	//create file (txt) to write data
	ofstream outFile("Students.txt");
	if( !outFile.is_open() ){
		cout<<"Error opening File!"<<endl;
		return 1;
	}
	cout<<"Input Student Name:";
	cin>>name;
	cout<<"Input Student Score:";
	cin>>score;
	outFile<<name<<endl;
	outFile<<score<<endl;
	outFile.close();
	cout<<"Successfully write data"<<endl;
	
	ifstream inFile("Students.txt");
	if( !inFile.is_open() ){
		cout<<"Error opening File!"<<endl;
		return 1;
	}
	while( !inFile.eof() ){
		inFile>>name;
		inFile>>score;
		if( inFile.good() ){
			cout<<"The Student is:"<<name<<endl;
			cout<<"Score:"<<score<<endl;
		}
	}
	inFile.close();
	return 0;
	
}