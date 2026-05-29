cmake_minimum_required(VERSION 3.19)
project(InventoryManager LANGUAGES CXX)

find_package(Qt6 6.5 REQUIRED COMPONENTS Core Widgets)

qt_standard_project_setup()

qt_add_executable(InventoryManager
    WIN32 MACOSX_BUNDLE

    mainwindow.cpp
    mainwindow.h
    mainwindow.ui
    main.cpp
    storagehandler.h storagehandler.cpp
    inventorymanager.h inventorymanager.cpp
    InventoryItem.h
    Transaction.h
)

target_link_libraries(InventoryManager
    PRIVATE
        Qt::Core
        Qt::Widgets
)

install(TARGETS InventoryManager
    BUNDLE  DESTINATION .
    RUNTIME DESTINATION ${CMAKE_INSTALL_BINDIR}
    LIBRARY DESTINATION ${CMAKE_INSTALL_LIBDIR}
)

qt_generate_deploy_app_script(
    TARGET InventoryManager
    OUTPUT_SCRIPT deploy_script
    NO_UNSUPPORTED_PLATFORM_ERROR
)
install(SCRIPT ${deploy_script})
