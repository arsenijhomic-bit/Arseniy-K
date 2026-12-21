file(GLOB_RECURSE sources CONFIGURE_DEPENDS "*.cpp")
add_library(${SORT_LIB_NAME} SHARED ${sources})
target_include_directories(${SORT_LIB_NAME} PUBLIC "${CMAKE_SOURCE_DIR}/include")
set_target_properties(${SORT_LIB_NAME} PROPERTIES WINDOWS_EXPORT_ALL_SYMBOLS ON)

