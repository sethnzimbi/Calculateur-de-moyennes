#include <iostream>
using namespace std;

int main() {
	int nombreNotes;
	cout << "Entrez le nombre de notes: ";
	cin >> nombreNotes;
	double somme = 0.0;
	for (int i = 0; i < nombreNotes; ++i) {
		double note;
		cout << "Entrez la note " << (i + 1) << ": ";
		cin >> note;
		somme += note;
	}
	double moyenne = somme / nombreNotes;
	cout << "La moyenne scolaire est: " << moyenne << endl;
	return 0;
}