set(SOURCES
	sort.cpp
)

target_sources(${SORT_LIB} PUBLIC ${SOURCES})

target_include_directories(${SORT_LIB} PUBLIC ${CMAKE_CURRENT_SOURCE_DIR})
