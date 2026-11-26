#include <iostream>
#include <string>
using namespace std;
class Cadena {
    private:
        string texto;

    public:
        Cadena(string texto = "");

        int longitud();

        // Concatenación
        Cadena operator+(Cadena& c);

        // Comparación
        bool operator==(Cadena& c);
        bool operator!=(Cadena& c);
        bool operator<(Cadena& c);
        bool operator>(Cadena& c);
        bool operator<=(Cadena& c);
        bool operator>=(Cadena& c);

        // Operador unario
        bool operator!();

        // Operador de subíndice
        char operator[](int i);

        // Entrada y salida
        friend ostream& operator<<(ostream& os, Cadena c);
        friend istream& operator>>(istream& is, Cadena& c);
};
Cadena::Cadena(string texto) : texto(texto){

}
int Cadena::longitud(){
	return texto.length();
}
Cadena Cadena::operator+(Cadena& c){
		return Cadena(texto + c.texto);
}
bool Cadena::operator==(Cadena& c){
	if(texto==c.texto){
		return true;
	}
	else{
		return false;
	}
}
bool Cadena::operator!=(Cadena& c){
	if(texto!=c.texto){
		return true;
	}
	else{
		return false;
	}
}
bool Cadena::operator<(Cadena& c){
}
bool Cadena::operator>(Cadena& c){
}
bool Cadena::operator<=(Cadena& c){
}
bool Cadena::operator>=(Cadena& c){
}
bool Cadena::operator!(){
	if(longitud()==0){
		return true;
	}
	else{
		return false;
	}
}
char Cadena::operator[](int i){
	return texto[i];
}

ostream& operator<<(ostream& os, Cadena c){
	os << c.texto;
	return os;
}
istream& operator>>(istream& is, Cadena& c){
	getline(is,c.texto);
	return is;
}


int main(){
	int n,cen=0;
	while(cen=0){
		cout<<"Escoja una opcion: \n";
		cout<<"1. Ingresar cadena"<<endl;
		cout<<"2. Concatenar cadenas"<<endl;
		cout<<"3. Comparar cadenas"<<endl;
		cout<<"4. Determiar si una cadena esta vacia"<<endl;
		cout<<"5. Acceder a un caracter individual"<<endl;
		cout<<"6. Determinar la longitud"<<endl;
		cout<<"7. Salir"<<endl;
		cin>>n;
		switch(n){
			case 1:
				
				break;
			case 2:
				break;
			case 3:
				break;
			case 4:
				break;
			case 5:
				break;
			case 6:
				break;
			case 7:
				cen=1;
				cout<<"Adios :v";
				break;
		}
	}
}
