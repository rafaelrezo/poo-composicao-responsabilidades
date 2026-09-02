#ifndef ALARME_TERMICO_HPP
#define ALARME_TERMICO_HPP

class AlarmeTermico {
private:
    bool _ligado; 

public:
    AlarmeTermico();
    
    bool estaLigado() const; 
    
    void avaliar(double temperatura); 
};

#endif
