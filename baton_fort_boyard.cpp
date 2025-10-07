#include <iostream>
#include <random>

int rdm(int min, int max)
{
    std::random_device m_rd;
    std::mt19937 m_gen(m_rd());

    std::uniform_int_distribution<int> dis(min, max);
    return dis(m_gen);
}

void chara(int l) {
    int i = 0;
    const char* bat = "#";
    while (i < 10) {
        std::cout << bat ;
        i++;
    }
}

int main()
{
    int i = 0;
    std::cout << "Hello World!\n";
    system("cls");
    chara(10);
    while (i < 100) {
        chara(10);
        std::cout << "\n" << "\n";
        i++;
    }
    std::cin >> i;
    system("cls");

}
