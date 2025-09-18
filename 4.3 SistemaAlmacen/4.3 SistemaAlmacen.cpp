#include "pch.h"
#include <iostream>
#include "ServicioRegistroEntregas.h"
using namespace System;
using namespace std;

void menu(int& opcion) {
	cout << "============MENU===============" << endl;
	cout << "1. Insertar producto  " << endl;
	cout << "2. Insertar proveedor " << endl;
	cout << "3. Modificar producto" << endl;
	cout << "4. Eliminar productos vencidos" << endl;
	cout << "5. Asignar proveedor a producto"<<endl;
	cout << "6. Reportes" << endl;
	cout << "7. Salir" << endl;
	cin >> opcion;
}



void insertar_proveedor(ServicioRegistroEntregas* servicio) {
	Proveedor* proveedor = new Proveedor();
	cout << endl << "INGRESE LOS DATOS DEL NUEVO PROVEEDOR";
	cout << endl << "RUC: ";
	string ruc;
	cin >> ruc;
	proveedor->setRuc(ruc);
	cout << endl << "RAZON SOCIAL: ";
	string razonSocial;
	cin >> razonSocial;
	proveedor->setRazonSocial(razonSocial);
	cout << endl << "CATEGORIA: ";
	string categoria;
	cin >> categoria;
	proveedor->setCategoria(categoria);
	cout << endl << "DIRECCION: ";
	string direccion;
	cin >> direccion;
	proveedor->setDireccion(direccion);
	cout << endl << "TELEFONO: ";
	string telefono;
	cin >> telefono;
	proveedor->setTelefono(telefono);
	servicio->AsignarProveedor(proveedor);
	
}

void insertar_producto(ServicioRegistroEntregas* servicio) {
	Producto* producto = new Producto();
	cout << endl << "INGRESE LOS DATOS DEL NUEVO PRODUCTO";
	cout << endl << "ID CODIGO: ";
	string idcodigo;
	cin >> idcodigo;
	producto->setIdCodigo(idcodigo);
	cout << endl << "NOMBRE: ";
	string nombre;
	cin >> nombre;
	producto->setNombre(nombre);
	cout << endl << "TIPO (polvo o liquido): ";
	string tipo;
	cin >> tipo;
	producto->setTipo(tipo);
	cout << endl << "CANTIDAD: ";
	int cantidad;
	cin >> cantidad;
	producto->setCantidad(cantidad);
	cout << endl << "PRECIO: ";
	double precio;
	cin >> precio;
	producto->setPrecio(precio);
	cout << endl << "CATEGORIA (A, B, C): ";
	char categoria;
	cin >> categoria;
	producto->setCategoria(categoria);
	cout << endl << "AÑO DE VENCIMIENTO: ";
	int año;
	cin >> año;
	producto->setAño(año);
	cout << endl << "Insertar proveedor por ruc: ";
	string ruc;
	cin >> ruc;
	producto->setProveedor(servicio->buscarProveedorporRUC(ruc));
	servicio->registrarEntrega(producto);
}

void asignar_proveedor_producto(ServicioRegistroEntregas* servicio) {
	cout << endl << "Ingrese ruc del proveedor: ";
	string ruc;
	cin >> ruc;
	Proveedor* nuevo = servicio->buscarProveedorporRUC(ruc);
	cout << endl << "Ingrese id de producto: ";
	string id;
	cin >> id;
	servicio->modificarProveedoraProducto(id, nuevo);
}

void modificar_producto(ServicioRegistroEntregas* servicio) {
	cout << endl << "Ingrese id del producto a modificar: ";
	string id;
	cin >> id;
	servicio->modificarProducto(id);
}

int main()
{
	ServicioRegistroEntregas* servicio = new ServicioRegistroEntregas();
	int opcion = 0;
	do {
		menu(opcion);
		switch (opcion)
		{
		case 1:
			system("cls");
			insertar_producto(servicio);
			break;
		case 2:
			system("cls");
			insertar_proveedor(servicio);
			break;
		case 3:
			system("cls");
			modificar_producto(servicio);
			break;
		case 4:
			system("cls");
			servicio->delete_productos_vencidos();
			break;
		case 5:
			system("cls");
			asignar_proveedor_producto(servicio);
			break;
		case 6:
			system("cls");
			servicio->toString();
			break;
		default:
			break;
		}
	} while (opcion != 7);

	system("Pause>0");
    return 0;
}
