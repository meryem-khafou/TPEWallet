#include "MoyensPaiement.h"
#include<iostream>
MoyensPaiement::MoyensPaiement(string n)
{
	this->nomMoyen = n;
}
void MoyensPaiement::afficher() const {
	cout << "afficher de moyens de paiement " << endl;
}