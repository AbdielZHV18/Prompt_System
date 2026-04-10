#pragma once
#include "Prompt.h"

namespace Prompt_System{
    template<Valid_Choice_Type T>
    void Menu(const std::vector<Prompt<T>>& prompts){

    }

    template<Valid_Choice_Type T>
    Prompt<T>& Call(const std::vector<Prompt<T>>& prompts){

    }

    template<Valid_Choice_Type T>
    T& Show(const Prompt<T>& prompt){

    }
};