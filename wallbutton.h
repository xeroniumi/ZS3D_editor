#ifndef WALLBUTTON_H
#define WALLBUTTON_H
#include <QPushButton>
class WallButton
{
private:
    bool m_state;
    QPushButton *m_button;
public:
    WallButton();
    WallButton(QPushButton *button, bool state){
        m_state = state;
        m_button = button;
    }
    bool getState(){
        return m_state;
    }

};

#endif // WALLBUTTON_H
