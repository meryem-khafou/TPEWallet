#pragma once
#include"MoyensPaiement.h"
#include<iostream>
using namespace std;
class EWallet
{
private:
	MoyensPaiement** ListeMoyennes;
	int taille;
	int nbrMoy;
public:
	EWallet(int);
	void ajouter(MoyensPaiement* p);
	void afficherE() const;
	void payertous();
	
	~EWallet();
};