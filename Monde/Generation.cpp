#include "Generation.hpp"

///////////////////////////////////////////
// Fonctions d'initialisation
///////////////////////////////////////////

void Generation::initPortes()
{

}

void Generation::initMurs()
{
    this->truc_arrache.setSize(sf::Vector2f(300.f, 150.f));
    this->truc_arrache.setFillColor(sf::Color(100, 250, 50));
    this->truc_arrache.setPosition(
        (300.f) / 2.f,
        (500.f) / 2.f
    );
    this->murs.push_back(truc_arrache);
}

///////////////////////////////////////////
// Constructeurs et destructeurs
///////////////////////////////////////////

Generation::Generation(sf::RenderWindow* window)
{
    std::cout << "Monde créé" << std::endl;
    this->initPortes();
    this->initMurs();
}

Generation::~Generation()
{

}

///////////////////////////////////////////
// Fonctions
///////////////////////////////////////////

void Generation::render(sf::RenderTarget* cible)
{
    for (const auto &mur : murs)
    {
        cible->draw(mur);
    }
}