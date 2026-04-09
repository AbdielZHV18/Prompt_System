#pragma once
#include "Choice.h"
#include <vector>
#include <format>

class Prompt
{
	public:
		Prompt()=default;
		Prompt(const Prompt&) = default;
		Prompt(Prompt&&) = default;
		Prompt& operator=(const Prompt&) = default;
		Prompt& operator=(Prompt&&) = default;

		Prompt(const std::vector<Choice>& choices, const std::string& communicator, const std::string& text, const std::int16_t id)
		: choices(choices), communicator(communicator), text(text), id(id)
		{}

		const std::vector<Choice>& get_choices()const;
		const std::string& get_communicator()const;
		const std::string& get_text()const;
		const std::int16_t get_id()const;

		void set_choices(const std::vector<Choice>& choices);
		void set_communicator(const std::string& communicator);
		void set_text(const std::string& text);
		void set_id(const std::int16_t id);

	private:
		std::vector<Choice> choices;
		std::string communicator;
		std::string text;
		std::int16_t id;
};

template<>
struct std::formatter<Prompt> {
    constexpr auto parse(std::format_parse_context& ctx) {
        return ctx.begin();
    }

    auto format(const Prompt& prompt, std::format_context& ctx) const {
		auto out = ctx.out();
		out = std::format_to(out, "Communicator: {}, Text: {}, ID: {}\n", prompt.get_communicator(), prompt.get_text(), prompt.get_id());
		for(auto& choice : prompt.get_choices()){
			out = std::format_to(out,"{}, ",choice);
		}
		return out;
    }
};

