#pragma once
#include "menu.hpp"

namespace IKhomich {
    extern const MenuItem MAIN; // екстерн - следующая здесь обьявлена будет использовано в другом месте
    // конст переменные можно инициализировать сразу же и поэтому будет ошибко
    extern const MenuItem STUDY;
    extern const MenuItem EXIT;
    // extern обьявлена здесь будет использована в другом месте
    extern const MenuItem STUDY_SUMM;
    extern const MenuItem STUDY_SUBSTRACT;
    extern const MenuItem STUDY_MULTIPLY;
    extern const MenuItem STUDY_DIVIDE;
    extern const MenuItem STUDY_GO_BACK;
}