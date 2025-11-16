#include "Carte.h"
#include "Auth.h"

Carte::Carte(string cli,int p, int n, float pl):MoyenPaiement(cli), num(n), plafond(pl)
{
}

void Carte::payer(float montant)
{
	int pin;
	cout << "entrer votre PIN:" << endl;
	cin >> pin;
	if (this->authentification(pin)) {
		if (montant > this->plafond)
			cout << "transaction refuser" << endl;
		else
			cout << "paiement autoriser" << endl;
	}
	else {
		cout << "PIN incorrect" << endl;
		this->payer(montant);
	}
}

void Carte::afficher() const
{
	cout << "---Info carte bancaire---" << endl;
	MoyenPaiement::afficher();
	cout << "num: " << this->num << endl;
	cout << "plafond: " << this->plafond << endl;
}

bool Carte::authentification(int pin) const
{
	return this->pin == pin;
}

Carte::~Carte()
{
}
