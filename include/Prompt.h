#pragma once
#include "Choice.h"
#include <vector>
#include <format>
namespace Prompt_System{
	template<Valid_Choice_Type T>
	class Prompt
	{
		public:
			Prompt()=default;
			Prompt(const Prompt&) = default;
			Prompt(Prompt&&) = default;
			Prompt& operator=(const Prompt&) = default;
			Prompt& operator=(Prompt&&) = default;

			Prompt(const std::vector<Choice<T>>& choices, const std::string& communicator, const std::string& text, const std::int16_t id)
			: choices(choices), communicator(communicator), text(text), id(id)
			{}

			const std::vector<Choice<T>>& get_choices()const{return this->choices;}
			const std::string& get_communicator()const{return this->communicator;}
			const std::string& get_text()const{return this->text;}
			const std::int16_t get_id()const{return this->id;}

			void set_choices(const std::vector<Choice<T>>& choices){this->choices = choices;}
			void set_communicator(const std::string& communicator){this->communicator = communicator;}
			void set_text(const std::string& text){this->text = text;}
			void set_id(const std::int16_t id){this->id = id;}

		private:
			std::vector<Choice<T>> choices;
			std::string communicator;
			std::string text;
			std::int16_t id;
	};

	template<Valid_Choice_Type T>
	struct std::formatter<Prompt<T>> {
		constexpr auto parse(std::format_parse_context& ctx) {
			return ctx.begin();
		}

		auto format(const Prompt<T>& prompt, std::format_context& ctx) const {
			auto out = ctx.out();
			out = std::format_to(out, "Communicator: {}, Text: {}, ID: {}\n", prompt.get_communicator(), prompt.get_text(), prompt.get_id());
			for(auto& choice : prompt.get_choices()){
				out = std::format_to(out,"{}\n",choice);
			}
			return out;
		}
	};
} // namespace Prompt_System