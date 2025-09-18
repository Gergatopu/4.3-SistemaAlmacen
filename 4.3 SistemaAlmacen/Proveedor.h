#pragma once
#include "string"
using namespace std;

class Proveedor
{
private:
	string ruc;
	string razonSocial;
	string categoria;
	string direccion;
	string telefono;
public:
	Proveedor() {
		ruc = "";
		razonSocial = "";
		categoria = "";
		direccion = "";
		telefono = "";
	}
	Proveedor(string ruc, string razonSocial, string categoria, string direccion, string telefono)
		: ruc(ruc), razonSocial(razonSocial), categoria(categoria), direccion(direccion), telefono(telefono){ }
	~Proveedor() {	
	}
	string getRuc() {
		return ruc;
	}
	string getRazonSocial() {
		return razonSocial;
	}
	string getCategoria() {
		return categoria;
	}
	string getDireccion() {
		return direccion;
	}
	string getTelefono() {
		return telefono;
	}
	void setRuc(string ruc) {
		this->ruc = ruc;
	}
	void setRazonSocial(string razonSocial){
		this->razonSocial = razonSocial;
	}
	void setCategoria(string categoria) {
		this->categoria = categoria;
	}
	void setDireccion(string direccion) {
		this->direccion = direccion;
	}
	void setTelefono(string telefono) {
		this->telefono = telefono;
	}

};

