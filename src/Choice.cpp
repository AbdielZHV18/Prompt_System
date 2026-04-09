#include "../include/Choice.h"

const std::string& Choice::get_text() const{
    return this->text;
}

const std::uint16_t Choice::get_value() const{
    return this->value;
}

void Choice::set_text(const std::string& text){
    this->text = text;
}

void Choice::set_value(std::uint16_t value){
    this->value = value;
}
