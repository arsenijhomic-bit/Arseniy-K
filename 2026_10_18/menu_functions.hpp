#pragma once
#include "menu.hpp"

namespace IKhomich { 
    const MenuItem* show_menu(const MenuItem* current); // глобальные в пространстве имён IKhomich
    // все функции по умолчанию extern
    const MenuItem*  exit(const MenuItem* current);

    const MenuItem*  study_summ(const MenuItem* current);
    const MenuItem*  study_substract(const MenuItem* current);
    const MenuItem*  study_multiply(const MenuItem* current);
    const MenuItem*  study_divide(const MenuItem* current);
    const MenuItem* study_go_back(const MenuItem* current);
}
