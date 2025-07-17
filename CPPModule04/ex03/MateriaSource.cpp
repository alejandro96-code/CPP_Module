#include "MateriaSource.hpp"

MateriaSource::MateriaSource()
{
    for (int i = 0; i < 4; i++)
        templates[i] = NULL;
}

//Esta funcion no se usa
MateriaSource::MateriaSource(const MateriaSource& other)
{
    for (int i = 0; i < 4; i++)
    {
        if (other.templates[i])
            templates[i] = other.templates[i]->clone();
        else
            templates[i] = NULL;
    }
}

//Esta funcion no se usa
MateriaSource& MateriaSource::operator=(const MateriaSource& other)
{
    if (this != &other)
    {
        // Primero borrar las plantillas actuales
        for (int i = 0; i < 4; i++)
        {
            if (templates[i])
            {
                delete templates[i];
                templates[i] = NULL;
            }
        }
        
        // Copiar las nuevas plantillas
        for (int i = 0; i < 4; i++)
        {
            if (other.templates[i])
                templates[i] = other.templates[i]->clone();
            else
                templates[i] = NULL;
        }
    }
    return *this;
}

MateriaSource::~MateriaSource()
{
    for (int i = 0; i < 4; i++)
    {
        if (templates[i])
            delete templates[i];
    }
}

void MateriaSource::learnMateria(AMateria* m)
{
    if (!m)
        return;
        
    for (int i = 0; i < 4; i++)
    {
        if (templates[i] == NULL)
        {
            templates[i] = m->clone();
            delete m;
            return;
        }
    }
    // Si llegamos aquí, ya tenemos 4 plantillas
    delete m;
}

AMateria* MateriaSource::createMateria(std::string const & type)
{
    for (int i = 0; i < 4; i++)
    {
        if (templates[i] && templates[i]->getType() == type)
        {
            return templates[i]->clone();
        }
    }
    return NULL; // Tipo desconocido o no aprendido
}
