#pragma once
#include<iostream>
#include"MoyensPaiement.h"
#include"Authentifiable.h"

class CarteBancaire : public MoyensPaiement , public Authentifiable
{
private:
	int numero;
	int PIN;
	double plafond;
public:
	CarteBancaire(string n, int num, int pin, double plaf);
	void payer();
	void afficher()const override ;
	bool authentifier() const;

};