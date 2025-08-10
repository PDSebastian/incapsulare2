
#include "echipa.h"
#include"jucator.h"
int main()
{
	Jucator jucator1((char*)"Andrei", (char*)"Atacant", 7, 19, 5, 6);
	Jucator jucator2((char*)"Matei", (char*)"Fundas", 3, 20, 4, 6);
	Jucator jucator3((char*)"Cosmin", (char*)"Atacant2 ", 4, 33, 6, 6);
	Jucator jucator4((char*)"Rares", (char*)"Portar ", 1, 29, 3, 6);
	//jucator1.afisareJucator();
	//jucator2.afisareJucator();
	//jucator3.afisareJucator();
	//jucator4.afisareJucator();

	Echipa e;
	e.addJucator(jucator1);
	e.addJucator(jucator2);
	e.addJucator(jucator3);
	e.addJucator(jucator4);

	e.ordonareVarsta();
	e.afisare();




}

