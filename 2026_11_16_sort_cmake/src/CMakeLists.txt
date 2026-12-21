include(GoogleTest)

set(SORT_TEST_SOURCES
    test_bubble_sort_classic.cpp
    test_bubble_sort_no_swaped_optimized.cpp
    test_bubble_sort_last_swap_optimized.cpp
    test_shaker_sort.cpp
    test_shaker_sort_last_swap_optimized.cpp
    test_odd_even_sort.cpp
    test_comb_sort.cpp
    test_selection_sort.cpp
    test_insertion_sort.cpp
    test_binary_insertion_sort.cpp
    test_shell_sort.cpp
    test_quick_sort.cpp
    test_merge_sort.cpp
    test_heap_sort.cpp
    test_intro_sort.cpp
    test_msd_sort.cpp
    test_lsd_sort.cpp
)

foreach(test_source IN LISTS SORT_TEST_SOURCES)
    get_filename_component(test_target "${test_source}" NAME_WE)

    add_executable(${test_target} "${test_source}")

    target_link_libraries(${test_target} PRIVATE
        ${SORT_LIB_NAME}
        GTest::gtest_main
    )

    gtest_discover_tests(${test_target})
endforeach()