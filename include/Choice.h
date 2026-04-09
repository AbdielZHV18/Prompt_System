#pragma once
#include <string>
#include <cstdint>
#include <format>

class Choice
{
	public:
		Choice() = default;
		Choice(const Choice&) = default;
		Choice(Choice&) = default;
		Choice& operator=(const Choice&) = default;
		Choice& operator=(Choice&) = default;

		Choice(const std::string& text, const std::uint16_t value)
			: text(text), value(value)
		{}

		const std::string& get_text()const;
		const std::uint16_t get_value()const;

		void set_text(const std::string& text);
		void set_value(std::uint16_t value);

	private:
		std::string text;
		std::uint16_t value;
};

template<>
struct std::formatter<Choice> {
    constexpr auto parse(std::format_parse_context& ctx) {
        return ctx.begin();
    }

    auto format(const Choice& choice, std::format_context& ctx) const {
        return std::format_to(ctx.out(), "{}: {}", choice.get_text(), choice.get_value());
    }
};

