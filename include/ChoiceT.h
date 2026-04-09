#pragma once
#include <string>
#include <format>

template<typename T>
class ChoiceT{
    public:
        ChoiceT()=default;
        ChoiceT(const ChoiceT&)=default;
        ChoiceT(ChoiceT&&)=default;
        ChoiceT& operator=(const ChoiceT&)=default;
        ChoiceT& operator=(ChoiceT&&)=default;

        ChoiceT(const T& value, const std::string& text):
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

template<typename T>
struct std::formatter<ChoiceT<T>> {
    constexpr auto parse(std::format_parse_context& ctx) {
        return ctx.begin();
    }

    auto format(const ChoiceT<T>& choice, std::format_context& ctx) const {
        return std::format_to(ctx.out(), "{}: {}", choice.get_text(), choice.get_value());
    }
};
