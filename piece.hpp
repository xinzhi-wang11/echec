#ifndef PIECE_HPP
#define PIECE_HPP
#pragma once
#include <cstdint>
class spectacle;

enum class ipPiece: uint8_t
{   NONE     = 0, 
    PION     = 1, 
    TOUR     = 2, 
    CAVALIER = 3, 
    FOU      = 4, 
    DAME     = 5, 
    ROI      = 6
};

class piece{
    public:
    ipPiece getId(){return this->id;};
    bool getHasMoved(){return this->hasMoved;};
    bool getCouleur(){return this->couleur;};
    uint8_t getCoordonnee(){return this->coordonnee;};
    private:
    ipPiece id;
    bool hasMoved;
    bool couleur;
    uint8_t coordonnee;
    bool canMovePion    (spectacle &s, const uint8_t dest)const;
    bool canMoveTour    (spectacle &s, const uint8_t dest)const;
    bool canMoveCavalier(spectacle &s, const uint8_t dest)const;
    bool canMovefou     (spectacle &s, const uint8_t dest)const;
    bool canMoveDame    (spectacle &s, const uint8_t dest)const;
    bool canMoveRoi     (spectacle &s, const uint8_t dest)const;
};
#endif