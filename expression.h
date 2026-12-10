#include <iostream>
#include <string>

/**
 * Expr is a base class for all expressions
 * all classes inherit this class directly or indirectly
 */
class Expr
{

public:
    /** pure virtual fucntion (= 0) that converts expression to a string
     *@return string value of the object
     */
    virtual std::string toStr() = 0;
    /**
     * virtual destructor to destruct pointer of object.
     * @returns nothing, read only.
     */
    virtual ~Expr() = default;
};
/**
 * Constructs a binary expression that can hold left and right expressions.
 * Inherits from Expr class
 * assigns them pointers, contains get and set methods
 */

class BinaryExpr : public Expr
{
    // left and right pointers for expression numbers
private:
    Expr *l;
    Expr *r;

public:
    /**
     * Constructs object for binary expression, assigns left and right pointer
     * @param left Expression object pointer
     * @param right Expression object pointer
     * @returns nothing, read only
     */
    BinaryExpr(Expr *left, Expr *right);
    /**
     * Returns the left expression pointer of the binary expression on the left of the operator.
     * @return left expression object pointer
     */
    Expr *getLeftExpr();
    /**
     * Sets the left expression of this binary expression on the left of the operator.
     * @param left pointer expression object
     * @returns nothing, read only
     */
    void setLeftExpr(Expr *left);

    /**
     * Returns the right expression of this binary expression.
     * @return right expression object
     */
    Expr *getRightExpr();
    /**
     * Sets the right expression of this binary expression.
     * @param right pointer expression object
     * @returns nothing, read only
     */
    void setRightExpr(Expr *right);

    /**
     * destructor for binary expression object
     * @returns nothing, read only
     */
    ~BinaryExpr() override;
};

/**
 * represents a binary expression containing a left
 * and right number with an operator between
 * from Expr class.
 */

class ConstExpr : public Expr
{
    // private variable to create object
private:
    double n;

public:
    /**
     * constructor to create object of type ConstExpr
     * @param num inputted double value representing one of the values in the expression
     * @returns nothing, read only
     */
    ConstExpr(double num);

    /**
     * get value of object ConstExpr
     * @return value of object
     */
    // no setter needed as the value is never changed
    double getConstExpr();

    /**
     * returns the string value of the object
     * @return string value of the number value
     */
    virtual std::string toStr() override;
};
/**
 * represents addition operator for 2 expressions
 */
class AddExpr : public BinaryExpr
{
public:
    /**
     * Constructor to create an addition expression from
     * a left and right expression
     * @param left the expression on left of the +
     * @param right the expression on right of the +
     * @returns nothing, read only
     */
    AddExpr(Expr *left, Expr *right);

    /**
     * returns the string representation of the addition expression
     * @return string value of the AddExpr object
     */
    virtual std::string toStr() override;
};

/**
 * represents subtraction operator for 2 expressions
 */
class SubExpr : public BinaryExpr
{
public:
    /**
     * Constructor to create an subtraction expression from
     * a left and right expression
     * @param left the expression on left of the -
     * @param right the expression on right of the -
     * @returns nothing, read only
     */
    SubExpr(Expr *left, Expr *right);

    /**
     * returns the string representation of the subtraction expression
     * @return string value of the SubExpr object
     */
    virtual std::string toStr() override;
};

/**
 * represents multiplication operator for 2 expressions
 */
class MulExpr : public BinaryExpr
{
public:
    /**
     * Constructor to create an multiplication expression from
     * a left and right expression
     * @param left the expression on left of the *
     * @param right the expression on right of the *
     * @returns nothing, read only
     */
    MulExpr(Expr *left, Expr *right);

    /**
     * returns the string representation of the multiplication expression
     * @return string value of the MulExpr object
     */
    virtual std::string toStr() override;
};

/**
 * represents division operator for 2 expressions
 */
class DivExpr : public BinaryExpr
{
public:
    /**
     * Constructor to create an division expression from
     * a left and right expression
     * @param left the expression on left of the /
     * @param right the expression on right of the /
     * @returns nothing, read only
     */
    DivExpr(Expr *left, Expr *right);

    /**
     * returns the string representation of the division expression
     * @return string value of the DivExpr object
     */
    virtual std::string toStr() override;
};

/**
 * represents modulus operator for 2 expressions
 */
class ModExpr : public BinaryExpr
{
public:
    /**
     * Constructor to create an modulus expression from
     * a left and right expression
     * @param left the expression on left of the %
     * @param right the expression on right of the %
     * @returns nothing, read only
     */
    ModExpr(Expr *left, Expr *right);

    /**
     * returns the string representation of the modulus expression
     * @return string value of the ModExpr object
     */
    virtual std::string toStr() override;
};
