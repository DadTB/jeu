#pragma once

#include "SFML/Graphics.hpp"
#include <iostream>

class ComposantHitbox
{
private:
    sf::Sprite& sprite;
    sf::RectangleShape hitbox;
    float offsetX;
    float offsetY;

    sf::RectangleShape personnage;    // Rectangle représentant le personnage
    float vitessedeplacement = 100.f; // Vitesse de déplacement

public:
    ComposantHitbox(sf::Sprite& sprite, float offset_x, float offset_y, float largeur, float hauteur);
    virtual ~ComposantHitbox();

    // Fonctions
    void mettreajour(sf::Sprite& sprite);
    void render(sf::RenderTarget& cible);
    bool checkCollision(const sf::FloatRect &futurPosition, const std::vector<sf::RectangleShape> &murs);
    sf::FloatRect getGlobalBounds();
};