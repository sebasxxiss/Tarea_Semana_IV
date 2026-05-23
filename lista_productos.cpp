
#include <iostream>
using namespace std;

struct Producto {
	int codigo;
	string nombre;
	double precio;
};

struct Nodo {
	Nodo *siguiente;
	Producto p;
};


void BorrarElementos(Nodo *n) {
	while(n!=nullptr) {
		Nodo*temp=n;
		n=n->siguiente;
		delete temp;
		temp=nullptr;
	}
}
void RecorrerLista(Nodo *n) {
	while(n!=nullptr) {
		cout<<"Sebastián Rodas Melgar"<<endl;
		cout<<"Codigo: "<<n->p.codigo<<endl;
		cout<<"Nombre: "<<n->p.nombre<<endl;
		cout<<"Precio: "<<n->p.precio<<endl;
		n=n->siguiente;
	}
}

int Acumulado(Nodo*n) {
	int acc=0;
	while(n!=nullptr) {
		acc+=n->p.precio;
		n=n->siguiente;
	}
	return acc;
}


int main()
{
	int s=0;
	Nodo *head=nullptr;
	Nodo *tail=nullptr;
	while (s!=4) {
		cout<<"Elige una opción"<<endl;
		cout<<"1. Ingresar producto"<<endl;
		cout<<"2. Recorrer lista"<<endl;
		cout<<"3. Valor todos los productos"<<endl;
		cout<<"4. Salir"<<endl;
		cin>>s;
		if(s==1) {
			cout<<"Ingresa los valores del producto"<<endl;
			int id=0;
			string nombre="";
			double precio=0.0;
			cin>>id;
			cin>>nombre;
			cin>>precio;
			Producto pro={id,nombre,precio};
			Nodo*newNodo=new Nodo();
			newNodo->siguiente=nullptr;
			newNodo->p=pro;
			if(tail==nullptr || head==nullptr){
			    tail=newNodo;
				head=newNodo;
			    continue;
			}
			tail->siguiente=newNodo;
			tail=newNodo;
			
		}
		if(s==2) {
			RecorrerLista(head);
		}
		if(s==3) {
			cout<<"Acumulado es: "<<Acumulado(head)<<endl;
		}
		if(s==4) {
			break;
		}

	}

	BorrarElementos(head);
	return 0;
}
