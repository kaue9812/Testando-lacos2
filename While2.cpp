#include <iostream>
using namespace std;
int main()
{
	int maior_salario=0,salario;
	
	cout<<"Qual seu salario:"<<endl;
	cin>>salario;
	
	while(salario !=0){
		
		if(salario>maior_salario){
			
			maior_salario=salario;
		}
		cout<<"Proximo salario:"<<endl;
		cin>>salario;
	}
	
	cout<<"O maior salario e :"<< maior_salario<<endl;
}
