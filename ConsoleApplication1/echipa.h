#pragma once
#include"jucator.h"
#include "Lista.h"
class Echipa
{
private:
	Lista<Jucator>jucatori;
	
	
public:
	~Echipa();
	void addJucator(Jucator jucator);
	void afisare();
	void geasesteJucatorNumar(int nr);
	void gasesteDupaPozitie(char* poz);
	int varstaMedie();
	bool esteNumarDuplicat();
	void jucatoriTineri(int varstaMaxima);
	void schimbareCapitan(int nrVechi, int nrNou);
	void genereazaFormatiaStart();
	void ordonareVarsta();

};


