#pragma once

#include <iostream>
#include <string>
#include <SFML/Graphics.hpp>

class SpriteLoader {
public:
    SpriteLoader();
    void setImagePath(std::string _image_path);
    sf::Sprite* getSprite();
    ~SpriteLoader();
private:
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
