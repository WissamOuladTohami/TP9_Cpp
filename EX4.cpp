#include <iostream>
#include <string>

class Utilisateur {
protected:
    int id;
    std::string login;
public:
    Utilisateur(int i, const std::string& l) : id(i), login(l) {}
    virtual void afficher() const {
        std::cout << "ID : " << id << ", Login : " << login << "\n";
    }
};

class Administrateur : virtual public Utilisateur {
protected:
    std::string droits;
public:
    Administrateur(int i, const std::string& l, const std::string& d)
        : Utilisateur(i, l), droits(d) {}
    void gererSysteme() const {
        std::cout << login << " gère le système avec droits : " << droits << "\n";
    }
};

class Moderateur : virtual public Utilisateur {
protected:
    int niveau;
public:
    Moderateur(int i, const std::string& l, int n)
        : Utilisateur(i, l), niveau(n) {}
    void modererContenu() const {
        std::cout << login << " modère le contenu avec niveau : " << niveau << "\n";
    }
};

class SuperUtilisateur : public Administrateur, public Moderateur {
public:
    SuperUtilisateur(int i, const std::string& l, const std::string& d, int n)
        : Utilisateur(i, l), Administrateur(i, l, d), Moderateur(i, l, n) {}

    void afficher() const {
        Utilisateur::afficher();
        std::cout << "Droits admin : " << droits << ", Niveau modération : " << niveau << "\n";
    }
};

int main() {
    int id, niveau;
    std::string login, droits;

    std::cout << "Créer un SuperUtilisateur\n";
    std::cout << "ID : "; std::cin >> id;
    std::cin.ignore();
    std::cout << "Login : "; std::getline(std::cin, login);
    std::cout << "Droits admin : "; std::getline(std::cin, droits);
    std::cout << "Niveau modération : "; std::cin >> niveau;

    SuperUtilisateur su(id, login, droits, niveau);

    su.afficher();
    su.gererSysteme();
    su.modererContenu();

    return 0;
}
