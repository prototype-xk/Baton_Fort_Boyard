#include <iostream>
#include <random>

int rdm(int min, int max)
{
    std::random_device m_rd;
    std::mt19937 m_gen(m_rd());

    std::uniform_int_distribution<int> dis(min, max);
    return dis(m_gen);
}

void chara(int) {
    int i = 0;
    const char* bat = "#";
    /*while (l<)*/
    while (i < 10) {
        std::cout << bat ;
        i++;
    }
}

int baton(int) {
    int i;
    bool a = true;
    while (a = true){
        std::cout << "Combien de baton voulez vous enlevez entre 1 et 3 : \n";
        std::cin >> i;
        if (i<1 || i>3) {
            std::cout << "Vous avez saisie un nombre non valable étant supérieur ou inférieur à l'intervalle entre 1 et 3";
        }
        else {
            a = false;
            break;
        }
    }
    return i;
}

int ordi(int) {
    int i;
    i = rdm(1, 3);
    return i;
}

int difficult(int){
    int dif;
    bool verif=true;
    while (verif == true){
        std::cout << "Quelle Difficulte voulez vous choisir ?\n";
        std::cout << "1 = Easy\n";
        std::cout << "2 = Impossible\n";
        std::cin >> dif;
        if (dif > 2 || dif < 1) {
            std::cout << "Saisie impossible étant hors de l'intervalle\n";
        }
        else {
            verif = false;
            return dif;
        }
    }
}

int main()
{
    int i = 0;
    int bato;
    int joueur;
    int dife;
    bool replay = true;
    bool difev = true;
    bool game = true;
    int ordinat;
    while (replay==true){
        dife = difficult(0);
        difev = true;
        game = true;
        while (difev==true){
            if (dife==1){
                std::cout << "Le Nombre de baton initial entre 4 et 21\n";
                std::cin >> bato;
                if (bato < 4 || bato>21) {
                    std::cout << "Tu es hors de l'intervalle. \n";
                }
                else {
                    std::cout << " tu a choissie :" << bato << "\n";
                    difev = false;
                }
            }
            else if (dife==2) {
                bato = rdm(4, 21);
                difev = false;
                std::cout << bato;
            }
        }
        while (game == true) {
            if (bato > 0) {
                game = true;
                i = 0;
                std::cout << " il y a " << bato << " batons \n \n";
                while (i < bato) {
                    chara(10);
                    std::cout << "\n";
                    i++;
                }
                joueur = baton(1);
                ordinat = ordi(1);
                if (bato == 1) {
                    ordinat = 1;
                    std::cout << "Vous avez gagner \n";

                }
                if (bato == 2) {
                    ordinat = rdm(1, 2);
                }
                std::cout << "l'ordinateur a enlever " << ordinat << "\n";
                bato -= joueur;
                bato -= ordinat;
                if (ordinat == bato) {
                    std::cout << "Vous avez gagner";
                }
                if (bato == joueur) {
                    std::cout << "Vous avez perdu \n";
                }
            }
            else {
                std::cout << "fin de la partie \n";
                game = false;
            }
        }
    }
}