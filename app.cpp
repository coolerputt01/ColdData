#include <iostream>
#include <filesystem>
#include "ui/main.h"
#include "src/config.hpp"

int main(){
    std::cout << std::filesystem::current_path() << '\n';
    std::cout << "Starting..." << std::endl;

    auto storage = init_storage();
    storage.sync_schema();
    std::cout << "Creating window..." << std::endl;

    auto app = AppWindow::create();
    app->run();

    std::cout << "After run (should never print until window closed)" << std::endl;
    return 0;
}
