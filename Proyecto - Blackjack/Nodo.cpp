#include "Nodo.h"

#include "Nodo.h"

Nodo::Nodo() : next(nullptr), jugador(nullptr)  { }

Nodo::Nodo(Nodo* ne, JugadorGenerico* dat)   
{
	next = ne;
	jugador = dat;
}

Nodo::Nodo(Carta* car, Nodo* nex) :carta(car), next(nex){}
Nodo::~Nodo() {
	//si hay una carta la elimina
	if (carta != nullptr) {
		delete carta;
	}
}

Carta* Nodo::getCarta(){return carta;}

/*
Nodo::~Nodo() {
	if (jugador != nullptr) {
		delete jugador;
	}
}
*/

Nodo* Nodo::getSiguiente() { return next; } // conocer la direccion  del siguiente nodo
void Nodo::setSiguiente(Nodo* n) { next = n; }
void Nodo::setCarta(Carta* c) { carta = c; }

JugadorGenerico* Nodo::getJugador() { return jugador; }

void  Nodo::setJugador(JugadorGenerico& da) {
	if (next != nullptr) { delete next; } // si ya exite persona en este nodo que lo elimine
	jugador = (JugadorGenerico*)&da;
}

