#pragma once
#include "Prompt.h"
#include <algorithm>
#include <ranges>
namespace Prompt_System{

    template<Valid_Choice_Type T>
    class Script{
        public:
            Script()=default;
            Script(const Script&)=default;
            Script(Script&&)=default;
            Script& operator=(const Script&)=default;
            Script& operator=(Script&&)=default;
            Script(const std::vector<Prompt<T>>& prompts):
                prompts(prompts)
            {}
            //Getter & Setter
            const std::vector<Prompt<T>>& get_prompts()const{return this->prompts;}

            void set_prompts(std::vector<Prompt<T>>& prompts){this->prompts = prompts;}

            //Prompts handler
            void add_prompt(const Prompt<T>& prompt){

            }

            void rem_prompt(const std::int16_t id){

            }

            bool find_prompt(const std::int16_t id){
                return std::ranges::find(
                    this->prompts,
                    id,
                    &Prompt<T>::get_id
                ) != this->prompts.end();
            }

            const Prompt<T>& get_prompt(const std::int16_t id){

            }

            const Prompt<T>& operator[](const std::int16_t id)const{

            }
            
            Prompt<T>& operator[](const std::int16_t id){

            }

        private:
            std::vector<Prompt<T>> prompts;
    };
    
} // namespace Prompt_System


