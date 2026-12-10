#include <iostream>
#include <string>
#include <sstream>
#include "expression.h"

BinaryExpr::BinaryExpr(Expr *left, Expr *right)
{
    l = left;
    r = right;
}

Expr *BinaryExpr::getLeftExpr()
{
    return l;
}

void BinaryExpr::setLeftExpr(Expr *left)
{
    l = left;
}

Expr *BinaryExpr::getRightExpr()
{
    return r;
}

void BinaryExpr::setRightExpr(Expr *right)
{
    r = right;
}

BinaryExpr::~BinaryExpr()
{
    delete l;
    delete r;
}

ConstExpr::ConstExpr(double num)
{
    n = num;
}

double ConstExpr::getConstExpr()
{
    return n;
}

std::string ConstExpr::toStr()
{
    // uses ostringstream to avoid 6 decimal values after decimal point
    std::ostringstream ss;
    ss << n;
    return ss.str();
}

AddExpr::AddExpr(Expr *left, Expr *right) : BinaryExpr(left, right) {}

std::string AddExpr::toStr()
{
    std::string le = getLeftExpr()->toStr();
    std::string ri = getRightExpr()->toStr();
    return le + "+" + ri;
}

SubExpr::SubExpr(Expr *left, Expr *right) : BinaryExpr(left, right) {}

std::string SubExpr::toStr()
{
    std::string le = getLeftExpr()->toStr();
    std::string ri = getRightExpr()->toStr();
    return le + "-" + ri;
}

MulExpr::MulExpr(Expr *left, Expr *right) : BinaryExpr(left, right) {}

std::string MulExpr::toStr()
{
    std::string le = getLeftExpr()->toStr();
    std::string ri = getRightExpr()->toStr();
    return le + "*" + ri;
}

DivExpr::DivExpr(Expr *left, Expr *right) : BinaryExpr(left, right) {}

std::string DivExpr::toStr()
{
    std::string le = getLeftExpr()->toStr();
    std::string ri = getRightExpr()->toStr();
    return le + "/" + ri;
}

ModExpr::ModExpr(Expr *left, Expr *right) : BinaryExpr(left, right) {}

std::string ModExpr::toStr()
{
    std::string le = getLeftExpr()->toStr();
    std::string ri = getRightExpr()->toStr();
    return le + "%" + ri;
}