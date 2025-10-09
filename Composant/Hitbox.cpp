#include "Hitbox.hpp"

ComposantHitbox::ComposantHitbox(sf::Sprite& sprite, float offset_x, float offset_y, float largeur, float hauteur) : sprite(sprite), offsetX(offset_x), offsetY(offset_y)
{
    this->hitbox.setPosition(this->sprite.getPosition().x + offset_x, this->sprite.getPosition().y + offset_y);
    std::cout << "Hitbox créé" << std::endl;
    this->hitbox.setSize(sf::Vector2f(largeur, hauteur));
    this->hitbox.setFillColor(sf::Color::Transparent);
    this->hitbox.setOutlineThickness(1.f);
    this->hitbox.setOutlineColor(sf::Color::Blue);
}

ComposantHitbox::~ComposantHitbox()
{

}

void ComposantHitbox::mettreajour(sf::Sprite& sprite) // mettre sprite en paramètre sinon segmentation fault (core dumped)
{
    //this->hitbox.setPosition(this->sprite.getPosition().x + this->offsetX, this->sprite.getPosition().y + this->offsetY);
    this->hitbox.setPosition(this->sprite.getPosition().x - 7 * this->offsetX, this->sprite.getPosition().y - 7 * this->offsetY);
}

void ComposantHitbox::render(sf::RenderTarget& cible)
{
    cible.draw(this->hitbox);
}

// Vérification de la collision avec les murs
bool ComposantHitbox::checkCollision(const sf::FloatRect &futurPosition, const std::vector<sf::RectangleShape> &murs)
{
    for (const auto &mur : murs)
    {
        if (futurPosition.intersects(mur.getGlobalBounds()))
        {
            return true; // Collision détectée
        }
    }
    return false; // Pas de collision
}

sf::FloatRect ComposantHitbox::getGlobalBounds()
{
    return this->hitbox.getGlobalBounds();
}