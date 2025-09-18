#pragma once
#include "Producto.h"
#include "iostream"
#include "ArregloDinamico.h"
#include <string>
using namespace std;
class ServicioRegistroEntregas
{
private:
	ArregloDinamico<Producto*> productos;
	ArregloDinamico<Proveedor*> proveedores;
public:
	ServicioRegistroEntregas() {
	}
	~ServicioRegistroEntregas() {
	}	

	Proveedor* buscarProveedorporRUC(string ruc) {
		for (int i = 0; i < proveedores.size(); i++) {
			if (proveedores[i]->getRuc() == ruc) {
				return proveedores[i];
			}
		}
		cout << endl << endl << "No se encontro proveedor";
		return nullptr;
	}

	void modificarProveedoraProducto(string id, Proveedor* proveedor) {
		for (int i = 0; i < productos.size(); i++) {
			if (productos[i]->getIdCodigo() == id) {
				productos[i]->setProveedor(proveedor);
				cout << endl << "Proveedor asignado";
			}
		}
	}

	void delete_productos_vencidos() {
		for (int i = 0; i < productos.size(); i++) {
			if (productos[i]->getAño()<=2020) {
				productos.remove_at(i);
			}
		}
	}

	void modificarProducto(string id) {
		for (int i = 0; i < productos.size(); i++) {
			if (productos[i]->getIdCodigo() == id) {
				string nuevonombre;
				string tipo;
				string ruc;
				int cantidad;
				double precio;
				char categoria;
				int año;
				Proveedor* nuebo = new Proveedor();


				cout << endl << "Que caracteristica del producto deseas modificar?: ";
				cout << endl << "1. Nombre";
				cout << endl << "2. Tipo";
				cout << endl << "3. Cantidad";
				cout << endl << "4. Precio";
				cout << endl << "5. Categoria";
				cout << endl << "6. Año de vencimiento";
				cout << endl << "7. Proveedor";
				int opcion;
				cin >> opcion;
				switch (opcion)
				{
				case 1:	
					cout << endl << "Nuevo nombre: ";
					cin >> nuevonombre;
					productos[i]->setNombre(nuevonombre);
					break;
				case 2:
					cout << endl << "Nuevo tipo: ";
					cin >> tipo;
					productos[i]->setTipo(tipo);
					break;
				case 3:
					cout << endl << "Nueva cantidad: ";
					cin >> cantidad;
					productos[i]->setCantidad(cantidad);
					break;
				case 4:
					cout << endl << "Nuevo precio: ";
					cin >> precio;
					productos[i]->setPrecio(precio);
					break;
				case 5:
					cout << endl << "Nueva categoria: ";
					cin >> categoria;
					productos[i]->setCategoria(categoria);
					break;
				case 6:
					cout << endl << "Nuevo año de vencimiento: ";
					cin >> año;
					productos[i]->setAño(año);
					break;
				case 7:
					cout << endl << "Nuevo proveedor: ";
					cout << endl << "Ingresa el RUC del proveedor: ";
					
					cin >> ruc;
					nuebo = buscarProveedorporRUC(ruc);
					productos[i]->setProveedor(nuebo);
					break;
				default:
					break;
				}
				return;
			}
		}
		cout << endl << endl << "No se encontro producto";
		
	}

	void AsignarProveedor(Proveedor* proveedor) {
		proveedores.push_back(proveedor);
	}

	void registrarEntrega(Producto* producto) {
		productos.push_back(producto);
	}
	void toString() {
		if (productos.size() == 0) {
			cout << "No hay productos registrados." << endl;
			return;
		}
		for (int i = 0; i < productos.size(); i++) {
			
			cout << "Producto " << i + 1 << ":" << endl;
			cout << "ID Codigo: " << productos[i]->getIdCodigo() << endl;
			cout << "Nombre: " << productos[i]->getNombre() << endl;
			cout << "Tipo: " << productos[i]->getTipo() << endl;
			cout << "Cantidad: " << productos[i]->getCantidad() << endl;
			cout << "Precio: " << productos[i]->getPrecio() << endl;
			cout << "Categoria: " << productos[i]->getCategoria() << endl;
			cout << "Año de Vencimiento: " << productos[i]->getAño() << endl;
			if (productos[i]->getProveedor() != nullptr) {
				cout << "Proveedor: " << productos[i]->getProveedor()->getRuc() << ", " << productos[i]->getProveedor()->getRazonSocial() << ", " << productos[i]->getProveedor()->getCategoria() << ", " << productos[i]->getProveedor()->getDireccion() << ", " << productos[i]->getProveedor()->getTelefono() << endl;
			}
			else {
				cout << "Proveedor: No asignado" << endl;
			}
		
		}
	}

	
	
};

