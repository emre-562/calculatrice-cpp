#include <iostream>
#include <string>
#include <cmath> // importe des outils comme la racine carré , puissance , valeur absolue
using namespace std;

//petit test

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

double puissance(double a , double b) {
	return pow(a , b);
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
		return addition(a , b);
	}
	else if (operateur == "soustraction") {
		return soustraction(a , b);
	}
	else if (operateur == "multiplication") {
		return multiplication(a , b);
	}
	else if (operateur == "division") {
		return division(a , b);
	}
	else if (operateur == "puissance") {
		return puissance(a , b);
	}
	else {
		cout << "Erreur : opérateur inconnue !" << endl;
		return 0;
	}
}

	void afficherOperateur(int chiffre) {
		if (chiffre == 1) {
			cout << "Vous avez choisi l'opérateur addition +" << endl;
		}
		else if (chiffre == 2) {
			cout << "Vous avez choisi l'opérateur soustraction -" << endl;
		}
		else if (chiffre == 3) {
			cout << "Vous avez choisi l'opérateur multiplication *" << endl;
		}
		else if (chiffre == 4) {
			cout << "Vous avez choisi l'opérateur division /" << endl;
		}
		else if (chiffre == 5) {
			cout << "Vous avez choisi l'opérateur puissance ^" << endl;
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
			afficherOperateur(1);
			a = saisirNombre(1);
			b = saisirNombre(2);
			double resultat = calculer(a , b , operateur);
			cout << "Resultat : " << resultat << endl;
			cout << "Voulez-vous continuer ? ";
			cin >> condition;
			if (condition == "oui") {
					cout << "Choisissez un opérateur : ";
					cin >> operateur;
			}
		}
		else if(operateur == "soustraction") {
			afficherOperateur(2);
			a = saisirNombre(1);
			b = saisirNombre(2);
			double resultat = calculer(a , b , operateur);
			cout << "Resultat : " << resultat << endl;
			cout << "Voulez-vous continuer ? " << endl;
			cin >> condition;
			if (condition == "oui") {
					cout << "Choisissez un opérateur : ";
					cin >> operateur;
			}
		}
		else if(operateur == "multiplication") {
			afficherOperateur(3);
			a = saisirNombre(1);
			b = saisirNombre(2);
			double resultat = calculer(a , b , operateur);
			cout << "Resultat : " << resultat << endl;
			cout << "Voulez-vous continuer ? " << endl;
			cin >> condition;
			if (condition == "oui") {
					cout << "Choisissez un opérateur : ";
					cin >> operateur;
			}
		}
		else if(operateur == "division") {
			afficherOperateur(4);
			a = saisirNombre(1);
			b = saisirNombre(2);
			while (b == 0) {
				b = division0();
			}
			double resultat = calculer(a , b , operateur);
			cout << "Resultat : " << resultat << endl;
			cout << "Voulez-vous continuer ? " << endl;
			cin >> condition;
			if (condition == "oui") {
				cout << "Choisissez un opérateur : ";
				cin >> operateur;
			}
		}
		else if (operateur == "puissance") {
			afficherOperateur(5);
			a = saisirNombre(1);
			b = saisirNombre(2);
			double resultat = calculer(a , b , operateur);
			cout << "Resultat : " << resultat << endl;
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

// je teste pour vérifier si ce que je fais c'est bon
// bonjour pourquoi
