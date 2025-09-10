cmake_minimum_required(VERSION 3.10)
project(OOP_Lab3)

# Добавляем все исходные файлы
file(GLOB_RECURSE SOURCES "src/*.cpp")
add_executable(${OOP_Lab3} ${SOURCES} main.cpp)

# Устанавливаем пути для инклюдов
target_include_directories(${OOP_Lab3} PRIVATE
    ${CMAKE_CURRENT_SOURCE_DIR}/include
)

# Для Windows (если нужно)
if(MSVC)
    target_compile_options(${OOP_Lab3} PRIVATE /W4 /WX)
else()
    target_compile_options(${OOP_Lab3} PRIVATE -Wall -Wextra -Werror)
endif()