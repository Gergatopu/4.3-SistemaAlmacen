#pragma once
#include <string>
#include "Proveedor.h"
using namespace std;

class Producto
{
private:
		string idcodigo;
		string nombre;
		string tipo; //polvo o liquido
		int cantidad;
		double precio;
		char categoria; //A, B, C
		int año;
		Proveedor* proveedor;
public:

	Producto() {
			idcodigo = "";
			nombre = "";
			tipo = "";
			cantidad = 0;
			precio = 0.0;
			categoria = ' ';
			año = 0;
			proveedor = nullptr;
		}
		Producto(string idcodigo, string nombre, string tipo, int cantidad, double precio, char categoria, int año, Proveedor* proveedor)
			: idcodigo(idcodigo), nombre(nombre), tipo(tipo), cantidad(cantidad), precio(precio), categoria(categoria), año(año), proveedor(proveedor) {
		}
		~Producto() {
		}
		string getIdCodigo() {
			return idcodigo;
		}
		string getNombre() {
			return nombre;
		}
		string getTipo() {
			return tipo;
		}
		int getCantidad() {
			return cantidad;
		}
		double getPrecio() {
			return precio;
		}
		char getCategoria() {
			return categoria;
		}
		int getAño() {
			return año;
		}
		Proveedor* getProveedor() {
			return proveedor;
		}
		void setIdCodigo(string idcodigo) {
			this->idcodigo = idcodigo;
		}
		void setNombre(string nombre) {
			this->nombre = nombre;
		}
		void setTipo(string tipo) {
			this->tipo = tipo;
		}
		void setCantidad(int cantidad) {
			this->cantidad = cantidad;
		}
		void setPrecio(double precio) {
			this->precio = precio;
		}
		void setCategoria(char categoria) {
			this->categoria = categoria;
		}
		void setAño(int año) {
			this->año = año;
		}
		void setProveedor(Proveedor* proveedor) {
			this->proveedor = proveedor;
		}

};

