//Es una directiva de preprocesador que evita que el
//archivo sea incluido múltiples veces en el mismo archivo fuente
#pragma once 
//Crea un espacio de nombres llamado engine
//Sirve para agrupar código relacionado
//y evitar conflictos de nombres
//Por ejemplo, si 
//otra librería también tiene una 
//clase llamada Application, estarían en diferentes 
//espacios de nombres (engine::Application vs otro::Application)
namespace engine
{
    class Aplication //Clase
    {
        public: //Por defecto los metodos de una clase son privados
        //Por ende toca hacerlos pubilcas, el public: indica que todo lo
        //de abajo es piblico
        Aplication(); //Constructor
        void run(); //Metodo
    };

    
}
