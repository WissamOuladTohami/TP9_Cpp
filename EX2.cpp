#include <iostream>

class Technicien {
protected:
    double salaireTech;
public:
    Technicien(double salaire) : salaireTech(salaire) {}
    void afficherSalaire() const {
        std::cout << "Salaire Technicien : " << salaireTech << "\n";
    }
};

class Comptable {
protected:
    double salaireCompta;
public:
    Comptable(double salaire) : salaireCompta(salaire) {}
    void afficherSalaire() const {
        std::cout << "Salaire Comptable : " << salaireCompta << "\n";
    }
};

class EmployePolyvalent : public Technicien, public Comptable {
public:
    EmployePolyvalent(double salaireTech, double salaireCompta)
        : Technicien(salaireTech), Comptable(salaireCompta) {}

    void afficherTousSalaires() const {
        Technicien::afficherSalaire();
        Comptable::afficherSalaire();
    }
};

int main() {
    EmployePolyvalent emp(3000.0, 2500.0);
    emp.afficherTousSalaires();
    return 0;
}
