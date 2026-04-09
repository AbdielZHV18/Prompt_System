#include "../include/Prompt.h"
#include <format>
#include <iostream>

int main(){

    Prompt myPrompt;

    myPrompt.set_id(0);
    myPrompt.set_communicator("System");
    myPrompt.set_text("Do you wish to save document?");
    myPrompt.set_choices({Choice("Yes",1), Choice("No",0), Choice("Maybe",2)});

    std::cout << std::format("{}", myPrompt);

    system("pause");

    return 0;
    
}