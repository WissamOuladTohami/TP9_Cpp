#include <iostream>
#include <string>

class Personne {
protected:
    std::string nom;
    std::string prenom;
public:
    Personne(const std::string& n, const std::string& p) : nom(n), prenom(p) {}
    void afficher() const {
        std::cout << "Nom : " << nom << ", Prenom : " << prenom << "\n";
    }
};

class Chercheur {
protected:
    std::string domaineRecherche;
public:
    Chercheur(const std::string& domaine) : domaineRecherche(domaine) {}
    void afficher() const {
        std::cout << "Domaine de recherche : " << domaineRecherche << "\n";
    }
};

class EnseignantChercheur : public Personne, public Chercheur {
public:
    EnseignantChercheur(const std::string& n, const std::string& p, const std::string& domaine)
        : Personne(n, p), Chercheur(domaine) {}
    void afficher() const {
        Personne::afficher();
        Chercheur::afficher();
    }
};

int main() {
    EnseignantChercheur ec("Doe", "John", "Intelligence Artificielle");
    ec.afficher();
    return 0;
}
