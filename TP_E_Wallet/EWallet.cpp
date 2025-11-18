#include "EWallet.h"
#include"MoyensPaiement.h"
#include<iostream>
using namespace std;
EWallet::EWallet(int t)
{
	this->taille = t;
	this->nbrMoy = 0;
	this->ListeMoyennes = new MoyensPaiement * [this->taille] {};
}

void EWallet::ajouter(MoyensPaiement* p)
{
	if (this->nbrMoy < this->taille) {
		this->ListeMoyennes[nbrMoy] = p;
		this->nbrMoy++;
	}
	else
		cout << "erreur" << endl;
}


void EWallet::afficherE() const
{
	for (int i = 0; i < this->nbrMoy; i++) {
		this->ListeMoyennes[i]->afficher();
	}
}

void EWallet::payertous()
{
	for (int i = 0; i < this->nbrMoy; i++) {
		this->ListeMoyennes[i]->payer();
 }
}


// Si je considere la relation entre EWallet et Moyens_paiement est d'agregation 
EWallet::~EWallet()
{
	delete[] this->ListeMoyennes ;
}
/* Si je considere la relation entre EWallet et Moyens_paiement est de composition 
EWallet::~EWallet()
{
for(int i=0 ;i<count ;i++){
      delete this->Moyennes[i] ;
	  this->listMoyens[i]=nullptr ;
	 }
	delete[] this->ListeMoyennes;
*/
