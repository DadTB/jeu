#pragma once

#include "SFML/Graphics.hpp"
#include "SFML/System.hpp"
#include "SFML/Window.hpp"
#include "SFML/Audio.hpp"
#include "SFML/Network.hpp"

#include <cmath>
#include <iostream>
#include <ctime>
#include <cstdlib>
#include <fstream>
#include <sstream>
#include <vector>
#include <stack>
#include <map>

#include "Objet_interactible/Portes.cpp"
#include "Objet_interactible/Murs.cpp"

class Generation
{
private:
    sf::RectangleShape truc_arrache;

    // Fonctions d'initialisation
    void initPortes();
    void initMurs();

protected:


public:
    Generation(sf::RenderWindow* window);
    ~Generation();

    std::vector<sf::RectangleShape> murs;
    std::vector<sf::RectangleShape> portes;

    // Fonctions
    void render(sf::RenderTarget* cible);

};