#pragma once
#include <iostream>
using namespace std;
class MoyenPaiement
{
private:
	string client;
public:
	MoyenPaiement(string cli = "");
	virtual void afficher()const = 0;
	virtual void payer(float montant) = 0;
};

