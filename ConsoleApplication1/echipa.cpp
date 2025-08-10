#include "echipa.h"
Echipa::~Echipa() {};
void Echipa::addJucator(Jucator jucator) {
	jucatori.addEnd(jucator);

}
void Echipa:: afisare() {
	Node<Jucator>* aux = jucatori.getHead();
	while (aux) {
		aux->getData().afisareJucator();
		aux = aux->getNext();
	
	
	}


}
void Echipa::geasesteJucatorNumar(int nr) {
	Node<Jucator>* aux = jucatori.getHead();
	while (aux) {
		if (aux->getData().getNrJucator() == nr) {
			aux->getData().afisareJucator();
			
		}
		aux = aux->getNext();
	
	}

}
void Echipa::gasesteDupaPozitie(char* poz) {
	Node<Jucator>* aux = jucatori.getHead();
	while (aux) {
		if (aux->getData().getPozitie() == poz) {
			aux->getData().afisareJucator();
		
		}
		aux = aux->getNext();
	
	}


}
int	 Echipa::varstaMedie() {
	Node<Jucator>* aux = jucatori.getHead();
	int s = 0;
	int ct = 0;
	while (aux) {
		s = s + aux->getData().getVarsta();
		ct++;
		aux = aux->getNext();
	}
	return s / ct;

}
bool Echipa::esteNumarDuplicat() {
	Node<Jucator>* aux = jucatori.getHead();
	while (aux) {
		int nr = aux->getData().getNrJucator();
		Node<Jucator>* aux2 = aux->getNext();
		while (aux2) {
			if (aux2->getData().getNrJucator() == nr) {
				return true; 
			}
			aux2 = aux2->getNext();
		}
		aux = aux->getNext();
	}
	return false;
		
}
void Echipa::jucatoriTineri(int varstaMaxima) {
	Node<Jucator>* aux = jucatori.getHead();
	while (aux) {
		if (aux->getData().getVarsta() < varstaMaxima) {
			aux->getData().afisareJucator();
		}
		aux = aux->getNext();
	
	}

}
void Echipa::schimbareCapitan(int nrVechi, int nrNou) {
	Node<Jucator>* aux = jucatori.getHead();
	Node<Jucator>* jucatorVechi = NULL;
	Node<Jucator>* jucatorNou = NULL;
	while (aux) {
		if (aux->getData().getNrJucator() == nrVechi) {
			jucatorVechi = aux;

		}
		if (aux->getData().getNrJucator() == nrNou) {
			jucatorNou = aux;
		}
		aux = aux->getNext();
		if (jucatorVechi != NULL && jucatorNou != NULL) {
			int aux2= jucatorVechi->getData().getNrJucator();
			jucatorVechi->getData().setNrJucator(jucatorNou->getData().getNrJucator());
			jucatorNou->getData().setNrJucator(aux2);

			cout << "capitan nou " << endl;
		}
		else {
			cout << "nu exista capitn nou " << endl;

		}
	}

	
}
void Echipa::genereazaFormatiaStart() {	
	Node<Jucator>* aux = jucatori.getHead();
	int ct = 1;
	while (aux != NULL && ct <= 11) {
		cout << ct << "  ";
		aux->getData().afisareJucator();
		cout << endl;
		aux = aux->getNext();
		ct++;
	}

}
void Echipa::ordonareVarsta() {
	bool sortat;
	do {
		sortat = true;
		Node<Jucator>* node = jucatori.getHead();

		while (node->getNext() != NULL) {

			if (node->getData().getVarsta() > node->getNext()->getData().getVarsta()) {
				Jucator aux = node->getData();
				node->getData()=node->getNext()->getData();
				node->getNext()->getData() = aux;

				sortat = false;
			}

			node = node->getNext();
		}
	} while (!sortat);
}





	

