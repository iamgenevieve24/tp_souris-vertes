#include <iostream>
#include <vector>
#include <string>
using namespace std;

class souris
 {
 private:
    double poids;
    string couleur;
    unsigned int age;
    unsigned int esperance_vie;
    bool clonee;
 public:
     souris(double m, string c, unsigned int A=0, unsigned int E = 36) : poids (m), couleur (c),age (A), esperance_vie (E), clonee(false)
     {
         cout << "une nouvelle souris" << endl;
     }
     souris(souris const & autre):
    poids(autre.poids), couleur(autre.couleur), age(autre.age), esperance_vie(autre.esperance_vie * 4/5),
    clonee(true)
    {
        cout << "Clonage d'une souris" << endl;
    }
    souris()
    {
        cout << "fin de souris" << endl;
    }
    void afficher() {
    cout << "une souris" << couleur;
    if(clonee)
    {
        cout << "clonee" ;
    }
    cout << "de" << age << "mois et pesant" << poids << "grammes" << endl;
     }
     void vieillir() {
     age++;
     if(clonee && age > esperance_vie / 2) {
        couleur = "verte" ;
     }
     }
     void evolue() {
         while(age < esperance_vie) {
            vieillir();
         }
     }
 };
int main()
{
    souris s1(50.0, "blanche", 2);
    souris s2(45.0, "grise" , 5);
    souris s3(s2);

    s1.afficher();
    s2.afficher();
    s3.afficher();

    s1.evolue();
    s2.evolue();
    s3.evolue();
  return 0;
}
