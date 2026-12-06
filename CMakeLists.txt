cmake_minimum_required(VERSION 3.19)
project(pear LANGUAGES CXX)

find_package(Qt6 6.5 REQUIRED COMPONENTS Core Widgets WebEngineWidgets)

qt_standard_project_setup()

qt_add_executable(pear
    WIN32 MACOSX_BUNDLE
    src/main.cpp
    src/mainwindow.cpp
    src/mainwindow.h
    src/mainwindow.ui
    src/widgets/tabwebview.h src/widgets/tabwebview.cpp
    src/widgets/webview.h src/widgets/webview.cpp
    src/widgets/WebCanvas.ui
    src/widgets/SearchBar.ui
    src/widgets/searchbar.h src/widgets/searchbar.cpp
    src/widgets/webcanvas.h src/widgets/webcanvas.cpp
)

target_link_libraries(pear
    PRIVATE
        Qt::Core
        Qt::Widgets
        Qt::WebEngineWidgets
)

install(TARGETS pear
    BUNDLE  DESTINATION .
    RUNTIME DESTINATION ${CMAKE_INSTALL_BINDIR}
    LIBRARY DESTINATION ${CMAKE_INSTALL_LIBDIR}
)

qt_generate_deploy_app_script(
    TARGET pear
    OUTPUT_SCRIPT deploy_script
    NO_UNSUPPORTED_PLATFORM_ERROR
)
install(SCRIPT ${deploy_script})
