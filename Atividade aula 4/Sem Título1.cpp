#include <iostream>
using namespace std;

int main(){
	int N1[5], N2[5], soma[5];
		
	cout << "PRIMEIRA ETAPA"<< endl ;
	for (int i = 0; i < 5; ++i) {
		cout << i << "Informe um valor: ";
		cin >> N1[i];
	}
	
	cout << "#####################"<< endl;
	 
	cout << "SEGUNTA ETAPA"<< endl ;
	for (int i = 0; i < 5; ++i) {
		cout << i << "Informe um valor: ";
		cin >> N2[i];
	}
	cout << "#####################"<< endl;
	
	cout << "SOMA DOS VALORES: "<< endl;
	for (int i = 0; i < 5; ++i) {
		soma[i]= N1[i] + N2[i];
		
		cout << soma[i] << endl;
	}
	return 0;
}
