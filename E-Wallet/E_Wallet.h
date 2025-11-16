#pragma once
#include "MoyenPaiement.h"
#include <iostream>
using namespace std;
class E_Wallet
{
private:
	MoyenPaiement** moyen;
	int capacite;
	int capaciteActuel;
	
public:
	E_Wallet(int cap);
	void ajouter(MoyenPaiement* moyen);
	E_Wallet(const E_Wallet&) = delete;
	E_Wallet& operator=(const E_Wallet&) = delete;
	void afficherMoyen()const;
	void paiement();
	virtual ~E_Wallet();
};

