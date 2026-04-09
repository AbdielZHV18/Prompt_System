#pragma once
#include "Prompt.h"
class Prompt_Container
{
	public:
		Prompt_Container() = default;
		Prompt_Container(const Prompt_Container&) = default;
		Prompt_Container(Prompt_Container&&) = default;
		Prompt_Container& operator=(const Prompt_Container&) = default;
		Prompt_Container& operator=(Prompt_Container&&) = default;

		Prompt_Container(std::vector<Prompt> prompts, std::vector<std::vector<std::int16_t>> sequence) :
			prompts(prompts){}
		//Getters
		const std::vector<Prompt>& get_Prompts()const;
		
		//Setters
		void set_prompts(const std::vector<Prompt>& prompts);
		
		//prompt handler
		void add_prompt(const Prompt& prompt);
		void add_prompts(const std::vector<Prompt>& new_prompts);
		Prompt& access_prompt(const std::int16_t id);
		void rem_prompt(const std::int16_t id);

	private:
		size_t find_prompt(const std::int16_t id);

	private:
		std::vector<Prompt> prompts;
};

