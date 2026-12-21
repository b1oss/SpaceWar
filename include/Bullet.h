#ifndef BULLET_H
#define BULLET_H

#include <iostream>
#include <cmath>
#include <SFML/Graphics.hpp>

#include "SpriteLoader.h"

// static int counter = 0;

class Bullet : SpriteLoader
{
private:
    sf::Sprite* bullet_sprite_;
    sf::Texture bullet_texture;
    sf::Vector2f bullet_direction_;

    float bullet_speed_;

    void loadSprite();

public:
    // Bullet();
    Bullet(sf::Texture* _texture, float _position_x, float _position_y, float _angle_degrees);
    const sf::FloatRect getBulletBounds() const;
    ~Bullet();
    void bulletUpdate(const float _delta_time);
    void bulletRender(sf::RenderTarget& _target);
};

#endif
