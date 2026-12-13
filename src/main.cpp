#include <iostream>
#include <string>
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

void erreurOperateur() {
	cout << "Erreur opérateur inconnu !" << endl;
	cout << "Veuuillez choisir un nouvelle opérateur : ";
}

double siDivision0() {
	double b;
	cout << "Erreur : division par zéro impossible." << endl;
	cout << "Veuillez taper de nouvelles valeur" << endl;
	cout << "Deuxième nombre : ";
	cin >> b;
}



string operateur;

int main() {
    cout << "==============================" << endl;
    cout << "BIENVENUE DANS MA CALCULATRICE" << endl;
    cout << "==============================" << endl;

	cout << "Choisissez une opération : " << endl;
	cin >>  operateur;
	string condition = "oui";
	double a;
	double b;


	while (condition == "oui") {
		if (operateur == "addition") {
			cout << "Vous avez choisie l'opérateur addion +" << endl;
			cout << "Premier nombre : ";
			cin >> a;
			cout << "Deuxième nombre : ";
			cin >> b;
			cout << "Resultat : " << addition (a , b) << endl;
			cout << "Voulez-vous continuer ? ";
			cin >> condition;
			if (condition == "oui") {
					cout << "Choisissez un opérateur : ";
					cin >> operateur;
			}
		}
		else if(operateur == "soustraction") {
			cout << "Vous avez choisie l'opérateur soustraction -" << endl;
			cout << "Premier nombre : ";
			cin >> a;
			cout << "Deuxième nombre : ";
			cin >> b;
			cout << "Resultat : " << soustraction(a , b) << endl;
			cout << "Voulez-vous continuer ? " << endl;
			cin >> condition;
			if (condition == "oui") {
					cout << "Choisissez un opérateur : ";
					cin >> operateur;
			}
		}
		else if(operateur == "multiplication") {
			cout << "Vous avez choisie l'opérateur multiplication *" << endl;
			cout << "Premier nombre : ";
			cin >> a;
			cout << "Deuxième nombre : ";
			cin >> b;
			cout << "Resultat : " << multiplication(a , b) << endl;
			cout << "Voulez-vous continuer ? " << endl;
			cin >> condition;
			if (condition == "oui") {
					cout << "Choisissez un opérateur : ";
					cin >> operateur;
			}
		}
		else if(operateur == "division") {
			cout << "Vous avez choisie l'opérateur division /" << endl;
			cout << "Premier nombre : ";
			cin >> a;
			cout << "Deuxième nombre : ";
			cin >> b;
			while (b == 0) {
				siDivision0();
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
			erreurOperateur();
			cin >> operateur;
		}
		
	}

    return 0;
}

