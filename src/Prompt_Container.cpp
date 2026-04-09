#include "../include/Prompt_Container.h"
#include <algorithm>
#include <stdexcept>

const std::vector<Prompt>& Prompt_Container::get_Prompts() const
{
	return this->prompts;
}

void Prompt_Container::set_prompts(const std::vector<Prompt>& prompts)
{
	this->prompts = prompts;
}

void Prompt_Container::add_prompt(const Prompt& prompt){
	if (this->find_prompt(prompt.get_id()) != -1) throw std::runtime_error("Prompt already exist");
	this->prompts.push_back(prompt);
}

void Prompt_Container::add_prompts(const std::vector<Prompt>& new_prompts)
{
	for (auto& i : new_prompts){
		try
		{
			this->add_prompt(i);
		}
		catch(const std::exception& e)
		{

			continue;
		}
		
	}
}

Prompt& Prompt_Container::access_prompt(const std::int16_t id)
{
	size_t pos = this->find_prompt(id);

	if (pos == -1) throw std::runtime_error("Prompt was not found");
	
	return this->prompts[pos];
}

void Prompt_Container::rem_prompt(const std::int16_t id)
{
	std::erase_if(this->prompts, [id](const Prompt& p) {return p.get_id() == id; });
}

size_t Prompt_Container::find_prompt(const std::int16_t id)
{
	for (size_t i = 0; i < prompts.size(); i++)
	{
		if (prompts[i].get_id() == id) return i;
	}
	return -1;
}

