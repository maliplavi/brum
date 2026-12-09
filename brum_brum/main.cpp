#include <iostream>

using namespace std;

class Auto{
public:
    int RPM;
    string model;
    double motorLitre;
    string boja;
    double sirinaGuma;

    void ispisi(){
        cout << endl;
        cout << "auto model: " << model << endl;
        cout << "Auto broj okretaja: " << RPM << endl;
        cout << motorLitre << endl;
        cout << boja << endl;
        cout << sirinaGuma << endl;

    }

};



void ispisi(Auto automobil){
    cout << endl;
    cout << "auto model: " << automobil.model << endl;
    cout << "Auto broj okretaja: " << automobil.RPM << endl;
    cout << "Auto zaprema motora: " << automobil.motorLitre << endl;
    cout << automobil.boja << endl;
    cout << automobil.sirinaGuma << endl;

}

int main()
{
    Auto auto1;

    auto1.RPM = 6776 ;
    auto1.model = "Audi A5";
    auto1.motorLitre = 5.5;
    auto1.boja = "Crvena";
    auto1.sirinaGuma = 21.576;


    auto1.ispisi();
    ispisi(auto1);



    return 0;
}
