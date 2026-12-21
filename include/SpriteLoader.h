#pragma once

#include <iostream>
#include <string>
#include <SFML/Graphics.hpp>

class SpriteLoader {
public:
    SpriteLoader();
    ~SpriteLoader();

    void templateMethod(std::string _image_path);
    void templateMethod(sf::Texture* _custom_texture);
    sf::Sprite* getSprite();
    virtual void loadSprite() = 0;

private:
    void setImagePath(std::string _image_path);
    void initTexture();
    void initSprite();
    // void initCollisionShape();


    // sf::Vector2f sprite_position;
    // sf::Vector2f sprite_scale;

    sf::Texture entity_texture;
    sf::Sprite* entity_sprite;
    sf::Shape* entity_shape;
 
    std::string path_to_image;
};
