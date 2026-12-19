#include "SpriteLoader.h"

SpriteLoader::SpriteLoader()
{
    path_to_image = "assets/images/";
}

void SpriteLoader::setImagePath(std::string _image_path)
{
    path_to_image += _image_path;
}

sf::Sprite *SpriteLoader::getSprite()
{
    initTexture();
    initSprite();
    return this->entity_sprite;
}

SpriteLoader::~SpriteLoader()
{
    delete entity_sprite;
}

void SpriteLoader::initTexture()
{
    if (!entity_texture.loadFromFile(path_to_image)) {
        printf("ERROR::LOAD::TEXTURE\n");
    }
}

void SpriteLoader::initSprite()
{
    this->entity_sprite = new sf::Sprite(entity_texture);
}
