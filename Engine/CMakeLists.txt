add_library(Engine Static src/Engine.hpp)

target_link_libraries(Engine Public ${CMAKE_CURRENT_SOURCE_DIR}/include)