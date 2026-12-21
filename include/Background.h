#ifndef BACKGROUND_H
#define BACKGROUND_H

#include <iostream>
#include <string>
#include <SFML/Graphics.hpp>

#include "SpriteLoader.h"

class Background : public SpriteLoader
{
private:
    std::string image_path;
    sf::Sprite* background_sprite;

    void loadSprite();
public:
    void renderBackground(sf::RenderTarget& _target);
	void setBackgroundPosition(float _x, float _y);
	void setBackgroundScale(float _scale_x, float _scale_y);
    void setBackgroundOrigin();
	sf::FloatRect getBackgroundGlobalBounds() const;
    Background(std::string _image_dir);
    ~Background();
};

#endif