#include "../include/Prompt.h"

const std::vector<Choice>& Prompt::get_choices() const{
	return this->choices;
}

const std::string& Prompt::get_communicator() const{
	return this->communicator;
}

const std::string& Prompt::get_text() const{
	return this->text;
}

const std::int16_t Prompt::get_id() const{
	return this->id;
}

void Prompt::set_choices(const std::vector<Choice>& choices){
	this->choices = choices;
}

void Prompt::set_communicator(const std::string& communicator){
	this->communicator = communicator;
}

void Prompt::set_text(const std::string& text) {
	this->text = text;
}

void Prompt::set_id(const std::int16_t id){
	this->id = id;
}

