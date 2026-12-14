#ifndef Nodo_H  
#define Nodo_H 
#include "JugadorGenerico.h"
#include "Dealer.h"
#include "Mazo.h"
#include "Jugador.h"

class Nodo {
private:  //ATRIBUTOS DE LA CLASE 
	Nodo* next;
	Carta* carta;
	JugadorGenerico* jugador;
public:
	//CONSTRUCTOR Y DESTRUCTOR 
	Nodo();
	Nodo(Nodo*, JugadorGenerico*);
	Nodo(Carta*, Nodo*);
	~Nodo();
	//GETTERS
	Nodo* getSiguiente();
	Carta* getCarta();
	JugadorGenerico* getJugador();
	//SETTERS
	void setJugador(JugadorGenerico&);
	void setSiguiente(Nodo*);
	void setCarta(Carta*);

};

#endif 



