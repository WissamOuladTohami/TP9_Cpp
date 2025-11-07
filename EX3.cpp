#include <iostream>
#include <string>

class Vehicule {
protected:
    std::string marque;
    std::string modele;
public:
    Vehicule(const std::string& m, const std::string& mo)
        : marque(m), modele(mo) {}
    virtual void afficherCaracteristiques() const {
        std::cout << "Marque : " << marque << ", Modèle : " << modele << "\n";
    }
};

class Thermique : virtual public Vehicule {
protected:
    double consommation; // litres / 100 km
public:
    Thermique(const std::string& m, const std::string& mo, double c)
        : Vehicule(m, mo), consommation(c) {}
    void afficherCaracteristiques() const override {
        Vehicule::afficherCaracteristiques();
        std::cout << "Consommation carburant : " << consommation << " L/100km\n";
    }
};

class Electrique : virtual public Vehicule {
protected:
    double autonomie; // km
public:
    Electrique(const std::string& m, const std::string& mo, double a)
        : Vehicule(m, mo), autonomie(a) {}
    void afficherCaracteristiques() const override {
        Vehicule::afficherCaracteristiques();
        std::cout << "Autonomie batterie : " << autonomie << " km\n";
    }
};

class Hybride : public Thermique, public Electrique {
public:
    Hybride(const std::string& m, const std::string& mo,
            double c, double a)
        : Vehicule(m, mo), Thermique(m, mo, c), Electrique(m, mo, a) {}

    void afficherCaracteristiques() const override {
        Vehicule::afficherCaracteristiques();
        std::cout << "Consommation carburant : " << consommation << " L/100km\n";
        std::cout << "Autonomie batterie : " << autonomie << " km\n";
    }
};

int main() {
    Hybride h("Toyota", "Prius", 4.5, 50);
    h.afficherCaracteristiques();
    return 0;
}
