#include <iostream>
#include "../factories/strength_heroes.h"
#include "../factories/agility_heroes.h"
#include "../factories/intelligence_heroes.h"
#include "../fight/fight.h"

int main() { 
  //  std::cout << "Список героев\n" << 
    std::cout << "Выберите атрибут героя  1-Сила, 2-Ловкость, 3-Интеллект: ";
    int a1; std::cin >> a1;
    std::cout << "Введите имся героя: ";
    std::string n1; std::cin >> n1;

    std::shared_ptr<HeroFactory> f1;
    if(a1==1) f1=std::make_shared<StrengthHeroes>();
    else if(a1==2) f1=std::make_shared<AgilityHeroes>();
    else f1=std::make_shared<IntelligenceHeroes>();
    auto hero1=f1->create(n1);

    std::cout << "Выберите атрибут героя  1-Сила, 2-Ловкость, 3-Интеллект: ";
    int a2; std::cin >> a2;
    std::cout << "Введите имя героя: ";
    std::string n2; std::cin >> n2;

    std::shared_ptr<HeroFactory> f2;
    if(a2==1) f2=std::make_shared<StrengthHeroes>();
    else if(a2==2) f2=std::make_shared<AgilityHeroes>();
    else f2=std::make_shared<IntelligenceHeroes>();
    auto hero2=f2->create(n2);

    std::cout << "\nГерои готовы\n";
    hero1->info();
    hero2->info();

    std::cout << "\nБитва начинается\n";
    BattleSystem::fight(*hero1,*hero2);
}
