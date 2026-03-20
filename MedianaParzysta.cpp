#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

class KlasaLiczbowa{

private:
    int* dane;
    int rozmiar;

    int* tablicaParzysta;
    int liczbaParzystych = 0;

public:

    void stworzTablice(int roz){
        rozmiar = roz;
        dane = new int[rozmiar];
    }


    void wypelnijTablice(int minimalny, int maksymalny){

        for(int i = 0; i < rozmiar; i++){
            dane[i] = rand() % (maksymalny - minimalny + 1) + minimalny;
        }
    }

    void wyswietlTablice(){
        for(int i = 0; i < rozmiar; i++){
            cout << dane[i] << ", ";
        }
        cout << endl;
    }

    void posortujTablice(){

        for(int i = 0; i < rozmiar - 1; i++){
            int temp = i;
            for(int j = i + 1; j < rozmiar; j++){ // 4 9 2 0 8 1 4
                if(dane[j] < dane[temp]){
                    temp = j;
                }
            }
            int x = dane[i];
            dane[i] = dane[temp];
            dane[temp] = x;
        }
    }

    int medianaZParzystych(){
        for(int i = 0; i < liczbaParzystych; i++){
            if(liczbaParzystych % 2 != 0){
                return tablicaParzysta[liczbaParzystych / 2];
            }else{
                int wynik = tablicaParzysta[liczbaParzystych / 2] + tablicaParzysta[(liczbaParzystych / 2) - 1];
                wynik = wynik / 2;
                return wynik;
            }
        }
    }

    void czyParzyste(){
        tablicaParzysta = new int[rozmiar];
        liczbaParzystych = 0;

        for(int i = 0; i < rozmiar; i++){
            if(dane[i] % 2 == 0){
                tablicaParzysta[liczbaParzystych] = dane[i];

                cout << tablicaParzysta[liczbaParzystych] << ", ";
                liczbaParzystych++;
            }
        }
        cout << endl;
    }

    void wyswietlParzyste(){
        for(int i = 0; i < liczbaParzystych; i++){
            cout << tablicaParzysta[i] << ", ";
        }
        cout << endl;
    }
};


int main()
{
    KlasaLiczbowa klasa_liczbowa;
    srand(time(NULL));
    int roz, maksymalny, minimalny;

    cout << "prodaj rozmiar: " << endl;
    cin >> roz;
    klasa_liczbowa.stworzTablice(roz);

    cout << "podaj zakres losowanych liczb: " << endl;
    cin >> minimalny;
    cin >> maksymalny;

    klasa_liczbowa.wypelnijTablice(minimalny, maksymalny);
    cout << "tablica: " << endl;
    klasa_liczbowa.wyswietlTablice();
    klasa_liczbowa.posortujTablice();
    cout << "posortowana tablica: " << endl;
    klasa_liczbowa.wyswietlTablice();

    klasa_liczbowa.czyParzyste();
    cout << "tablica parzystych: " << endl;
    klasa_liczbowa.wyswietlParzyste();

    cout << "mediana wynosi: " << klasa_liczbowa.medianaZParzystych() << endl;



    return 0;
}
