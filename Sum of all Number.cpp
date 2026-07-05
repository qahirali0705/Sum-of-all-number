#include<iostream>
using namespace std; 
 
int main(){
	
	int num;
	int sum=0;
	cout<<"enter number ";
	cin>>num;
	
	//using while loop
	int i=0;
	while (i<=num){
		sum+=i;
		i++;
	}
	cout<<"sum is "<<sum<<endl;
	
	//using for loop
	int Sum=0;
	for (int i=0; i<=num; i++){
		Sum+=i;
	}	
	cout<<"sum of all number is "<<Sum<<endl;
	
	return 0;
}
