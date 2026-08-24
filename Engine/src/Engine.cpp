#include "Engine/Engine.hpp"
#include <iostream>
namespace engine
{
    Aplication::Aplication()
    {
        std::cout << "Application runing";
    }
    void Aplication:: run()
    {
        std::cout << "Engine ejecutándose\n";

    }
}

