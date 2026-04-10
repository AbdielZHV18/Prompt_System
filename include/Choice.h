#pragma once
#include <string>
#include <format>
#include <type_traits>

namespace Prompt_System{
        template <typename T>
    concept Valid_Choice_Type =
        !std::is_pointer_v<std::remove_cvref_t<T>> &&
        !std::is_array_v<std::remove_cvref_t<T>>;

    template<Valid_Choice_Type T>
    class Choice{
        public:
            Choice()=default;
            Choice(const Choice&)=default;
            Choice(Choice&&)=default;
            Choice& operator=(const Choice&)=default;
            Choice& operator=(Choice&&)=default;

            Choice(const T& value, const std::string& text):
            text(text), value(value)
            {}

            //Getter and Setter
            const T& get_value()const{return this->value;}
            const std::string& get_text()const{return this->text;}

            void set_value(const T& value){this->value = value;}
            void set_text(const std::string& text){this->text = text;}
            
        private:
            std::string text;
            T value;
    };

    template<Valid_Choice_Type T>
    struct std::formatter<Choice<T>> {
        constexpr auto parse(std::format_parse_context& ctx) {
            return ctx.begin();
        }

        auto format(const Choice<T>& choice, std::format_context& ctx) const {
            if constexpr(std::is_floating_point_v<T>)
                return std::format_to(ctx.out(), "Text: [{}] || Value: [{:.2f}]", choice.get_text(), choice.get_value());
            return std::format_to(ctx.out(), "Text: [{}] || Value: [{}]", choice.get_text(), choice.get_value());
        }
    };
}// namespace Prompt_System