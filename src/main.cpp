#include <iostream>
#include <string>
#include <cmath> // importe des outils comme la racine carré , puissance , valeur absolue
using namespace std;

double addition(int a , int b) {
	return a + b;
}

double addition(double a , double b) {
	return a + b;
}

long long  addition(long long a , long long b) {
	return a + b;
}

double soustraction(int a , int b) {
	return a - b;
}

double soustraction(double a , double b) {
	return a - b;
}

long long soustraction(long long a , long long b) {
	return a - b;
}

double multiplication(int a , int b) {
	return a * b;
}

double multiplication(double a , double b) {
	return a * b;
}

long long multiplication(long long a , long long b) {
	return a * b;
}

int division(int a , int b) {
	return a / b;
}

double division(double a , double b) {
	return a / b;
}

long long division(long long a , long long b) {
	return a / b;
}

double division0() {
	double nombre;
	cout << "Erreur : division par zéro impossible." << endl;
	cout << "Veuillez taper de nouvelles valeurs" << endl;
	cout << "Deuxième nombre : ";
	cin >> nombre;
	return nombre;
}

double saisirNombre(int numero) {
	double nombre;

	if (numero == 1) {
		cout << "Première valeur : ";
	}
	else {
		cout << "Deuxième valeur : ";
	}
	cin >> nombre;
	return nombre;
}

double calculer (double a , double b , string operateur) {
	if (operateur == "addition") {
		addition(a , b);
	}
	else if (operateur == "soustraction") {
		soustraction(a , b);
	}
	else if (operateur == "multiplication") {
		multiplication(a , b);
	}
	else if (operateur == "division") {
		division(a , b);
	}
	else {
		cout << "Erreur opérateur inconnu !" << endl;
		cout << "Veuuillez choisir un nouvelle opérateur : ";
		cin >> operateur;
	}

}

int main() {
    cout << "==============================" << endl;
    cout << "BIENVENUE DANS MA CALCULATRICE" << endl;
    cout << "==============================" << endl;

	cout << "Choisissez une opération : " << endl;
	string operateur;
	cin >>  operateur;
	string condition = "oui";
	double a;
	double b;


	while (condition == "oui") {
		if (operateur == "addition") {
			cout << "Vous avez choisi l'opérateur addition +" << endl;
			a = saisirNombre(1);
			b = saisirNombre(2);
			cout << "Resultat : " << addition (a , b) << endl;
			cout << "Voulez-vous continuer ? ";
			cin >> condition;
			if (condition == "oui") {
					cout << "Choisissez un opérateur : ";
					cin >> operateur;
			}
		}
		else if(operateur == "soustraction") {
			cout << "Vous avez choisi l'opérateur soustraction -" << endl;
			a = saisirNombre(1);
			b = saisirNombre(2);
			cout << "Resultat : " << soustraction(a , b) << endl;
			cout << "Voulez-vous continuer ? " << endl;
			cin >> condition;
			if (condition == "oui") {
					cout << "Choisissez un opérateur : ";
					cin >> operateur;
			}
		}
		else if(operateur == "multiplication") {
			cout << "Vous avez choisi l'opérateur multiplication *" << endl;
			a = saisirNombre(1);
			b = saisirNombre(2);
			cout << "Resultat : " << multiplication(a , b) << endl;
			cout << "Voulez-vous continuer ? " << endl;
			cin >> condition;
			if (condition == "oui") {
					cout << "Choisissez un opérateur : ";
					cin >> operateur;
			}
		}
		else if(operateur == "division") {
			cout << "Vous avez choisi l'opérateur division /" << endl;
			a = saisirNombre(1);
			b = saisirNombre(2);
			while (b == 0) {
				b = division0();
			}
			cout << "Résultat : " << division(a , b) << endl;
			cout << "Voulez-vous continuer ? " << endl;
			cin >> condition;
			if (condition == "oui") {
				cout << "Choisissez un opérateur : ";
				cin >> operateur;
			}
		}
		else {
			cout << "Erreur opérateur inconnu !" << endl;
			cout << "Veuuillez choisir un nouvelle opérateur : ";
			cin >> operateur;
		}	
	}

    return 0;
}

