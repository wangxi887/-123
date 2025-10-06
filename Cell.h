#ifndef CELL_H
#define CELL_H

#include <iostream>

enum class CellType {
    EMPTY,    
    WALL,     
    TRAP,     
    START,    
    END       
};

class Cell {
private:
    CellType type;
    bool isVisible;    
    bool isExplored;   

public:
    Cell(CellType type = CellType::EMPTY) : type(type), isVisible(false), isExplored(false) {}

    CellType getType() const { return type; }
    void setType(CellType newType) { type = newType; }

    bool isPassable() const { 
        return type != CellType::WALL; 
    }

    bool isTrap() const {
        return type == CellType::TRAP;
    }

    void triggerTrap() {
        if (type == CellType::TRAP) {
            type = CellType::EMPTY;
        }
    }

    bool getVisibility() const { return isVisible; }
    void setVisibility(bool visibility) { isVisible = visibility; }
    
    bool getExplored() const { return isExplored; }
    void setExplored(bool explored) { isExplored = explored; }

    char getDisplayChar() const {
        if (!isVisible && !isExplored) {
            return '?';  
        }
        
        switch (type) {
            case CellType::EMPTY: return ' ';
            case CellType::WALL: return '#';
            case CellType::TRAP: return 'X';
            case CellType::START: return 'S';
            case CellType::END: return 'E';
            default: return '?';
        }
    }
};

#endif 