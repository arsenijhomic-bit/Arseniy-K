#pragma once

namespace IKhomich {
    struct MenuItem {
        const char* const title;
        const MenuItem* (*func)(const MenuItem* current); 

        const MenuItem* parent; // для удобства стоит раношет

        const MenuItem* const *children;
        const int children_count;

    };
}
