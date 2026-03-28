 #include <iostream>
 using namespace std;
 main(){
 	//Operador de dirección de: & el cual devuelve como resultado la dirección de su operando.
 	//Operador de indirección: * toma el contenido de su operando como una dirección y nos da como resultado el contenido en esa dirección.
 	
 	// Primera Parte
 	/*
 	int edad=25,*p_edad;
 	p_edad = &edad;
 	cout<<"Edad: "<<edad<<endl;
 	cout<<"Puntero edad: "<<p_edad<<endl;
	cout<<"Puntero edad: "<<*p_edad<<endl;
	cout<<"Puntero edad: "<<&p_edad<<endl;
 	*/
 	
 	// Segunda Parte
 	int edad=25,*p_edad;
 	p_edad = &edad;
 	cout<<"Variable Edad: "<<edad<<endl;
 	cout<<"Puntero edad: "<<*p_edad<<endl;
 	
	cout<<" ------- Cambiar valores ------- "<<endl;
	*p_edad= 40;
	
	cout<<"Variable Edad: "<<edad<<endl;
	cout<<"Puntero edad: "<<*p_edad<<endl;
 	
	cout<<" ------- Otra variable a p_edad valores ------- "<<endl;
	int edad2=100;
	p_edad = &edad2;
	
	cout<<"Variable Edad: "<<edad<<endl;
	cout<<"Puntero edad: "<<*p_edad<<endl;
	cout<<"Variable Edad2: "<<edad2<<endl;
 	
 	system("pause");
 }
