#include <iostream>
using namespace std;
int kod;
int subjekt;
void test1 () {
    cout << endl;
    cout << "[TEST INTELIGENCE] --> ZACINAME " << endl;
    cout << "[Prosim, vyberta jake z nasledujich cisel jsou prvocisla]" << endl;
    cout << "-------------------------------------------------------" << endl << endl;
    int volba = 1;
    cout << " 1.) 12 , 67 , 5" << endl;
    cout << " 2.) 13 , 67 , 5" << endl;
    cout << " 3.) 14 , 67 , 5" << endl;
        while (volba != 2){
            cout << "Vase cislo >>";
            cin >> volba;
            if  (volba == 2){
                    cout << endl << " [USPECH] --> Prosel jste testem inteligence.";
                }
            else{
                cout << "[CHYBA] - Zkuste to znovu.";
            }
        }





    }
int main(){
    cout << "------------- JENDOVA HRA - TEXTOVA VERZE ----------" << endl << endl;
    cout << "Vesel jsi do desiveho mista.. Na ruce mas vytetovane cislo 5.. Kolem je citit pach krve a pred trebou je desiva televize.." << endl;
    cout << " [ KOD K TAJNEMU EXPERIMERNTU JE 67 + 41.]" << endl;
    cout << " [PROSIME, ZADEJTE TENTO TAJNY KOD: >> ____ <<]" << endl << endl;
    cin >> kod;
    cout << endl;

    if (kod == 108){
        cout << "ZADANY KOD: >> " << kod << " << |PRISTUP POVOLEN|" << endl << endl;
        cout << "Po zadani kodu, jsi ucitil chveni pod nahama a ty citis, ze se zem pod tebou rozevira a ty padas neznamo kam." << endl;
        cout << "Dopadl jsi do mekkeho pred jakysi terminal, stiskl jsi na zaprasenem stroji tlacitko POWER a vydis nasledujici text: " <<  endl << endl;
        subjekt = 1;
                while (subjekt != 5){
                cout << "[TERMINAL : 4] SUBJEKT:";
                cin >> subjekt;
                if (subjekt == 5){
                    cout << endl << "[USPECH] Subjekt 5. -INICIALIZACE- DATOVZ TERMINAL OTVEREN - NASLEDOVAT BUDE KRATKY TEST " << endl << endl;
                    test1();



                }
                else if (subjekt == 4){
                    cout << endl << "[CHYBA!] Tento subjekt jiz zde byl. Neplatny pristup. Prosime, zadejte sve realne cislo. " << endl << endl;
                }

                else if (subjekt == 6) {
                    cout << endl << "[CHYBA!] Tento subjekt se stale pripravuje. Neplatny pristup. Prosime, zadejte sve realne cislo. " << endl << endl;
                }

                else {
                    cout << endl << "Neplatny pristup. Zkuste to znovu." << endl << endl;
                }
                }

                }


    else {
        cout << "ZADANY KOD: >> " << kod << " << | NEOPRAVNENY  PRISTUP --> |";
        cout << endl << endl;
        cout << "-----------------------------------------------" << endl;
        cout << " Ze stropu je zpustena jakasi bila para, pri druhem nadechu zacinas mit temno pred a citis," <<endl;
        cout << " jak ztracis vedomi.." << endl << endl;
        cout << "-----------------------------------------------" << endl;
        cout << " [CHYBA - SUBJEKT 5 -> NEPROSEL]" << endl;
        cout << " [PRICINA --> NESPLNENI ZAKLADNIHO TESTU K PRIJMUTI]" << endl << endl;
        cout << "-----------------------------------------------" << endl << endl << endl ;
        cout << " Spatny konec...                       ...Zavolejte mi prosim subjekt cislo 6... Dekuji. " << endl << endl << endl;
        return 0;
    }
}




