#include "expression.h"
#include <iostream>
#include <string>
#include <sstream>
#include <cmath>

// binary expression constructor to store pointers to left and right chld of expression
BinaryExpr::BinaryExpr(Expr *left, Expr *right)
{
    l = left;
    r = right;
}

// get method for left child expression
Expr *BinaryExpr::getLeftExpr()
{
    return l;
}

// set method for left chld expression
void BinaryExpr::setLeftExpr(Expr *left)
{
    l = left;
}

// get method for right child expression
Expr *BinaryExpr::getRightExpr()
{
    return r;
}

// set method for right chld expression
void BinaryExpr::setRightExpr(Expr *right)
{
    r = right;
}

// binary expression destructor to delete child expression nodes
BinaryExpr::~BinaryExpr()
{
    delete l;
    delete r;
}

// constExpr constructor to construct node with value type double
ConstExpr::ConstExpr(double num)
{
    n = num;
}

// get method for constexpr gets node value
double ConstExpr::getConstExpr()
{
    return n;
}

// converts double to string to print
//  uses ostringstream to avoid 6 decimal values after decimal point
std::string ConstExpr::toStr()
{
    std::ostringstream ss;
    ss << n;
    return ss.str();
}

// add expression constructor: gives left and right pointers to binary expression to assign pointers
AddExpr::AddExpr(Expr *left, Expr *right) : BinaryExpr(left, right) {}

// tostring method for addexpr, create and write full expression with + and left and right child expression
std::string AddExpr::toStr()
{
    std::string le = getLeftExpr()->toStr();
    std::string ri = getRightExpr()->toStr();
    return le + "+" + ri;
}

// sub expression constructor: gives left and right pointers to binary expression to assign pointers
SubExpr::SubExpr(Expr *left, Expr *right) : BinaryExpr(left, right) {}

// tostring method for subexpr, create and write full expression with - and left and right child expression
std::string SubExpr::toStr()
{
    std::string le = getLeftExpr()->toStr();
    std::string ri = getRightExpr()->toStr();
    return le + "-" + ri;
}

// mul expression constructor: gives left and right pointers to binary expression to assign pointers
MulExpr::MulExpr(Expr *left, Expr *right) : BinaryExpr(left, right) {}

// tostring method for mulexpr, create and write full expression with * and left and right child expression
std::string MulExpr::toStr()
{
    std::string le = getLeftExpr()->toStr();
    std::string ri = getRightExpr()->toStr();
    return le + "*" + ri;
}

// div expression constructor: gives left and right pointers to binary expression to assign pointers
DivExpr::DivExpr(Expr *left, Expr *right) : BinaryExpr(left, right) {}

// tostring method for divexpr, create and write full expression with / and left and right child expression
std::string DivExpr::toStr()
{
    std::string le = getLeftExpr()->toStr();
    std::string ri = getRightExpr()->toStr();
    return le + "/" + ri;
}

// mod expression constructor: gives left and right pointers to binary expression to assign pointers
ModExpr::ModExpr(Expr *left, Expr *right) : BinaryExpr(left, right) {}

// tostring method for divexpr, create and write full expression with / and left and right child expression
std::string ModExpr::toStr()
{
    std::string le = getLeftExpr()->toStr();
    std::string ri = getRightExpr()->toStr();
    return le + "%" + ri;
}

// evaluate method for add expression to visitor and return value of type double
double AddExpr::eval(Visitor *vis)
{
    return vis->visit(this);
}

// method to visit addexpr child nodes, get value and add together
double NumVisitor::visit(AddExpr *ptr)
{
    double a1 = ptr->getLeftExpr()->eval(this);
    double a2 = ptr->getRightExpr()->eval(this);
    return a1 + a2;
}

// evaluate method for sub expression to visitor and return value of type double
double SubExpr::eval(Visitor *vis)
{
    return vis->visit(this);
}

// method to visit subexpr child nodes, get value and subtract each other
double NumVisitor::visit(SubExpr *ptr)
{
    double a1 = ptr->getLeftExpr()->eval(this);
    double a2 = ptr->getRightExpr()->eval(this);
    return a1 - a2;
}

// evaluate method for mul expression to visitor and return value of type double
double MulExpr::eval(Visitor *vis)
{
    return vis->visit(this);
}

// method to visit mulexpr child nodes, get value and multiply together
double NumVisitor::visit(MulExpr *ptr)
{
    double a1 = ptr->getLeftExpr()->eval(this);
    double a2 = ptr->getRightExpr()->eval(this);
    return a1 * a2;
}

// evaluate method for div expression to visitor and return value of type double
double DivExpr::eval(Visitor *vis)
{
    return vis->visit(this);
}

// method to visit divexpr child nodes, get value and divide
double NumVisitor::visit(DivExpr *ptr)
{
    double a1 = ptr->getLeftExpr()->eval(this);
    double a2 = ptr->getRightExpr()->eval(this);
    return a1 / a2;
}

// evaluate method for mod expression to visitor and return value of type double
double ModExpr::eval(Visitor *vis)
{
    return vis->visit(this);
}

// method to visit modexpr child nodes, get value and modulus
double NumVisitor::visit(ModExpr *ptr)
{
    double a1 = ptr->getLeftExpr()->eval(this);
    double a2 = ptr->getRightExpr()->eval(this);
    return std::fmod(a1, a2); // used to handle type double with modulus
}

// evaluate method for const expression to visitor and return value of type double
double ConstExpr::eval(Visitor *vis)
{
    return vis->visit(this);
}

// method to visit constexpr child nodes, get value and modulus
double NumVisitor::visit(ConstExpr *ptr)
{
    return ptr->getConstExpr();
}

// as it is a virtual method for the base class expr, in the class visitor
//  it must have a body but it doesn't
// do anything so return 0
double NumVisitor::visit(Expr *ptr) { return 0; }