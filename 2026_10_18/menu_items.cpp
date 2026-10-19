#include "menu_items.hpp"
#include <cstddef>
#include "menu_functions.hpp"

// ДОБАВЛЕН extern перед каждым const, чтобы переменные стали глобально видимыми
extern const IKhomich::MenuItem IKhomich::STUDY_SUMM = {
    "1 - Хочу научиться складывать!", IKhomich::study_summ, &IKhomich::STUDY
};
extern const IKhomich::MenuItem IKhomich::STUDY_SUBSTRACT = {
    "2 - Хочу научиться вычитать!", IKhomich::study_substract, &IKhomich::STUDY
};
extern const IKhomich::MenuItem IKhomich::STUDY_MULTIPLY = {
    "3 - Хочу научиться умножать!", IKhomich::study_multiply, &IKhomich::STUDY
};
extern const IKhomich::MenuItem IKhomich::STUDY_DIVIDE = {
    "4 - Хочу научиться делить!", IKhomich::study_divide, &IKhomich::STUDY
};
extern const IKhomich::MenuItem IKhomich::STUDY_GO_BACK = {
    "0 - Выйти в главное меню!", IKhomich::study_go_back, &IKhomich::STUDY
};

namespace { 
    // ОПЕЧАТКА ИСПРАВЛЕНА: добавлена 'h' -> study_children
    const IKhomich::MenuItem* const study_children[] = {
        &IKhomich::STUDY_GO_BACK,
        &IKhomich::STUDY_SUMM,
        &IKhomich::STUDY_SUBSTRACT,
        &IKhomich::STUDY_MULTIPLY,
        &IKhomich::STUDY_DIVIDE,
    };
    // ОПЕЧАТКА ИСПРАВЛЕНА: теперь здесь тоже study_children
    const int study_size = sizeof(study_children) / sizeof(study_children[0]); 
}

extern const IKhomich::MenuItem IKhomich::STUDY = {"1 - Я хочу обучаться алгебре!", IKhomich::show_menu, &IKhomich::MAIN, study_children, study_size}; 
extern const IKhomich::MenuItem IKhomich::EXIT = {"0 - Лучше пойду полежу", IKhomich::exit };
    
namespace {
    const IKhomich::MenuItem* const main_children[] = {
        &IKhomich::EXIT,
        &IKhomich::STUDY
    };
    const int main_size = sizeof(main_children) / sizeof(main_children[0]);
}

extern const IKhomich::MenuItem IKhomich::MAIN = {
    nullptr, IKhomich::show_menu, nullptr, main_children, main_size
};
