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
			int id;
			string nombre;
			double precio;
			cin>>id;
			cin>>nombre;
			cin>>precio;
			Producto pro;
			pro.codigo=id;
			pro.nombre=nombre;
			pro.precio=precio;
			Nodo*newNodo=new Nodo();
			tail->siguiente=newNodo;
			newNodo->siguiente=nullptr;
			newNodo->p=pro;
			if(head==nullptr) {
				head=newNodo;
			}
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
