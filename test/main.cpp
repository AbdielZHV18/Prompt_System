#include "../include/Prompt.h"
#include "../include/Choice.h"
#include <format>
#include <iostream>

int main(){

    using String = std::string;

    Prompt<String> myPrompt;

    myPrompt.set_id(0);
    myPrompt.set_communicator("System");
    myPrompt.set_text("Do you wish to save document?");
    myPrompt.set_choices({Choice<String>("yes","Yes"), Choice<String>("no","No"), Choice<String>("maybe","Maybe")});

    std::cout << std::format("{}", myPrompt);

    system("pause");

    return 0;
    
}