#include "MoyenPaiement.h"

MoyenPaiement::MoyenPaiement(string cli):client(cli)
{
}
void MoyenPaiement::afficher() const
{
	cout << "nom client: " << this->client << endl;
}