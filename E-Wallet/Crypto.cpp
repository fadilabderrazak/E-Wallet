#include "Crypto.h"

Crypto::Crypto(string cli,int c, float b, string a):MoyenPaiement(cli),balance(b),adresse(a),cle(c)
{
}

bool Crypto::authentification(int pin) const
{
	return this->cle == pin;;
}

void Crypto::crediter()
{
	float montant;
	cout << "entrer un montant : ";
	cin >> montant;
	this->balance += montant;
}

void Crypto::payer(float montant)
{
	int pin;
	cout << "entrer votre PIN:" << endl;
	cin >> pin;
	if (this->authentification(pin)) {
		if (montant > this->balance)
			cout << "solde insuffisant" << endl;
		else
			this->balance -= montant;
	}
	else {
		cout << "PIN incorrect" << endl;
		this->payer(montant);
	}
}

void Crypto::afficher() const
{
	cout << "---info Crypto---" << endl;
	MoyenPaiement::afficher();
	cout << "solde: " << this->balance << endl;
	cout << "adresse " << this->adresse << endl;
}
