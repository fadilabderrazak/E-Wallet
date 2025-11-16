#pragma once
#include "MoyenPaiement.h"
#include "Auth.h"
class Carte : public MoyenPaiement, public Auth 
{
private:
	int num;
	int pin;
	float plafond;
public:
	Carte(string cli,int p = 0, int n = 0, float pl = 0);
	void payer(float montant)override;
	void afficher()const override;
	bool authentification(int pin)const override;
	~Carte();
};

