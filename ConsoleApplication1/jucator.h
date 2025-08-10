#pragma once
#define _CRT_SECURE_NO_WARNINGS
#include<iostream>
using namespace std;
class Jucator
{
private:
	char nume[50];
	char pozitii[25];
	int nrTricou;
	int varsta;
	int numar_jucator;
	int totalJucatori[25];


public:
	Jucator();
	Jucator(char* nume, char* pozitii, int nrTricou, int Varsta, int numar_jucator, int totalJucatori);
	~Jucator();
	void setNume(char* nume);
	void setVarsta(int varsta);
	void setNrTricou(int nr);
	void setNrJucator(int nrJucator);
	void setPozitii(char* pozitii);
	void setTotalJucatori(int totalJucatori[25]);

	char* getNume();
	char* getPozitie();
	int getVarsta();
	int getNrTricou();
	int getNrJucator();
	int getNrJucatori();
	void afisareJucator();
	
	

};

