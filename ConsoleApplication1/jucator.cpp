#include "jucator.h"
Jucator::Jucator(char* nume, char* pozitii, int nrTricou, int Varsta, int numar_jucator, int totalJucatori) {
	strcpy(this->nume, nume);
	strcpy(this->pozitii, pozitii);
	this->nrTricou = nrTricou;
	this->varsta = Varsta;
	this->numar_jucator = numar_jucator;
	for (int i = 0; i < totalJucatori; i++) {
		this->totalJucatori[i] = totalJucatori;
	
	}


}
Jucator::Jucator() {
	strcpy(nume, "");
	numar_jucator = 0;
	varsta = 0;
	strcpy(pozitii, "");
}
Jucator::~Jucator() {

}
void Jucator::setNume(char* nume) {
	strcpy(this->nume, nume);
}
void Jucator::setVarsta(int varsta) {
	this->varsta = varsta;

}
void Jucator::setNrTricou(int nr) {
	this->nrTricou = nr;
}
void Jucator::setNrJucator(int nrJucator) {
	this->numar_jucator = nrJucator;

}
void Jucator::setPozitii(char* pozitii) {
	strcpy(this->pozitii, pozitii);
}
void Jucator::setTotalJucatori(int totalJucatori[25]) {
	for (int i = 0; i < getNrJucator(); i++) {
		this->totalJucatori[i] = totalJucatori[i];

	}

}
char* Jucator::getNume() {
	return nume;
}
int Jucator::getVarsta() {
	return varsta;
}
char* Jucator::getPozitie() {
	return pozitii;

}
int Jucator::getNrTricou() {
	return nrTricou;
}
int Jucator::getNrJucator() {
	return numar_jucator;

}
int Jucator::getNrJucatori() {
	for (int i = 0; i < getNrJucatori(); i++) {
		return totalJucatori[i];

	}


}
void Jucator::afisareJucator() {
	cout << "\n====================="<<endl;
	cout << " Nume: " << nume << endl;
	cout << " Varsta: " << varsta << endl;
	cout << " Nr tricou: " << nrTricou << endl;
	cout << " Pozitie: " << pozitii << endl;

}

