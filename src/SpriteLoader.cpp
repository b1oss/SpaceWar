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
    return this->entity_sprite;
}

SpriteLoader::~SpriteLoader()
{
    delete entity_sprite;
    entity_sprite = nullptr;
}

void SpriteLoader::templateMethod(std::string _image_path)
{
    setImagePath(_image_path);
    initTexture();
    initSprite();
}

void SpriteLoader::templateMethod(sf::Texture *_custom_texture)
{
    if (_custom_texture)
        this->entity_texture = *_custom_texture;
    
    else std::cout << "ERROR::CUSTOMTEXTURE::NOT::FOUND\n";

    initSprite();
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
