#include "Owned.hpp"
    
Owned::Owned(){m_e = new Enemy();}


Owned::~Owned(){delete m_e;}
