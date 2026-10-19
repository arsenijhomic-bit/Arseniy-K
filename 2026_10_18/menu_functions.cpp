#include "menu_functions.hpp"
#include "menu_items.hpp"

#include <cstdlib>
#include <iostream>

const IKhomich::MenuItem* IKhomich::exit(const MenuItem* current) {
    std::exit(0);
}

const IKhomich::MenuItem* IKhomich::study_divide(const MenuItem* current) {
    std::cout << "Введите два числа, которые мы будем делить > ";

    int a, b;
    std::cin >> a >> b;

    std::cout << a / b << std::endl << "Что будем делать теперь?" << std::endl;
    //std::cout << current->title << std::endl;

    return current->parent;
}
const IKhomich::MenuItem* IKhomich::show_menu(const MenuItem* current) {
    std::cout << "Обучалка приветствует тебя, мой юный учечник" << std::endl;
    for (int i = 1; i < current->children_count; i++){
        std::cout << current->children[i]->title << std::endl;
    }
    std::cout << current->children[0]->title << std::endl;
    std::cout << "Обучайка > ";

    int user_input;
    std::cin >> user_input;
    std::cout << std::endl;

    return current->children[user_input];
}
const IKhomich::MenuItem* IKhomich::study_summ(const MenuItem* current) {
    std::cout << "Введите два числа, которые мы будем складывать > ";

    int a, b;
    std::cin >> a >> b;

    std::cout << a + b << std::endl << "Что будем делать теперь?" << std::endl;

    //std::cout << current->title << std::endl;

    return current->parent;
}
const IKhomich::MenuItem* IKhomich::study_substract(const MenuItem* current) {
    std::cout << "Введите два числа, которые мы будем вычитать > ";

    int a, b;
    std::cin >> a >> b;

    std::cout << a - b << std::endl << "Что будем делать теперь?" << std::endl;
    //std::cout << current->title << std::endl;

    return current->parent;
}
const IKhomich::MenuItem* IKhomich::study_multiply(const MenuItem* current) {
    std::cout << "Введите два числа, которые мы будем умножать > ";

    int a, b;
    std::cin >> a >> b;

    std::cout << a * b << std::endl << "Что будем делать теперь?" << std::endl;
    //std::cout << current->title << std::endl;

    return current->parent;
}
const IKhomich::MenuItem* IKhomich::study_go_back(const MenuItem* current) {
    //TODO
    //std::cout << current->title << std::endl;

    return &IKhomich::MAIN;
}

