set(SORT_LIB MySorting)
add_library(${SORT_LIB} SHARED "")

add_subdirectory(sort)
add_subdirectory(test)

add_executable(sort_test main.cpp)
target_link_libraries(sort_test PRIVATE ${SORT_LIB})