#include "Background.h"

void Background::loadSprite()
{
    templateMethod(image_path);

    this->background_sprite = getSprite();
}

void Background::renderBackground(sf::RenderTarget &_target)
{
    _target.draw(*this->background_sprite);
}

void Background::setBackgroundPosition(float _x, float _y)
{
    this->background_sprite->setPosition({ _x, _y });
}

void Background::setBackgroundScale(float _scale_x, float _scale_y)
{
	this->background_sprite->setScale({ _scale_x, _scale_y });
}

void Background::setBackgroundOrigin()
{
	this->background_sprite->setOrigin(this->background_sprite->getLocalBounds().getCenter());
}

sf::FloatRect Background::getBackgroundGlobalBounds() const
{
	return this->background_sprite->getGlobalBounds();
}

Background::Background(std::string _image_dir)
{
    image_path = _image_dir;
    loadSprite();
}

Background::~Background() { }
