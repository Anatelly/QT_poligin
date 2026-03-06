cmake_minimum_required(VERSION 3.16)

project(MyQtProject VERSION 1.0.0 LANGUAGES CXX)

# ============================================
# НАСТРОЙКА СТАТИЧЕСКОЙ СБОРКИ
# ============================================

# 1. Укажите путь к статической Qt
set(QT_STATIC_PATH "C:\\Qt\\6.10.1\\mingw_64" CACHE PATH "Путь к статической Qt")
set(CMAKE_PREFIX_PATH "${QT_STATIC_PATH}/lib/cmake/Qt6")

# 2. Флаги для статической линковки
# Для MinGW
set(CMAKE_EXE_LINKER_FLAGS "-static -static-libgcc -static-libstdc++")
set(CMAKE_CXX_FLAGS_RELEASE "-O2 -s")  # -s удаляет отладочную информацию

# 3. Поиск статической Qt
find_package(Qt6 REQUIRED COMPONENTS Core Gui Widgets)

# Проверка, что Qt статическая
# get_target_property(QtCore_TYPE Qt6::Widgets TYPE)
# if(NOT QtCore_TYPE STREQUAL "STATIC_LIBRARY")
#     message(WARNING "Найдена динамическая Qt! Убедитесь, что используете статическую сборку.")
# endif()

# # Поиск необходимых компонентов Qt6
# find_package(Qt6 REQUIRED COMPONENTS Core Gui Widgets)

# Включаем автоматическую обработку MOC, UIC, RCC
set(CMAKE_AUTOMOC ON)
set(CMAKE_AUTOUIC ON)
set(CMAKE_AUTORCC ON)

# Включаем стандарт C++17 (или другой по вашему выбору)
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Тут прописываем пути ко всем инклудам проекта
include_directories(
    inc
)

# Добавляем исполняемый файл
add_executable(${PROJECT_NAME}
    src/main.cpp
    src/window.cpp
)

# set_target_properties(${PROJECT_NAME} PROPERTIES
#     AUTOMOC TRUE
#     AUTOUIC TRUE
#     AUTORCC TRUE
#     AUTOMOC_MOC_OPTIONS "-b"  # Добавляет пути include для сгенерированных файлов
# )

# Подключаем модули Qt к целевому файлу
target_link_libraries(${PROJECT_NAME}
    Qt6::Core
    Qt6::Gui
    Qt6::Widgets
)
# # Тут добавляем статическую библиотеку в проект
# add_library(qt_all STATIC IMPORTED)
# set_property(TARGET qt_all PROPERTY IMPORTED_LOCATION 
# 			c:/Qt/6.10.1/mingw_64/lib/libQt6Core.a)

# target_link_libraries(qt_all)