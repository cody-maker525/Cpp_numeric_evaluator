#include <string>

class Visitor;
/**
 * Expr is an abstract base class for all expressions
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
     * virtual method that evaluates an expression it visits
     * @param vis ,Visitor* pointer pointing to a visitor
     * @return answer of evaluated expression of type double
     */

    virtual double eval(Visitor *vis) = 0;

    /**
     * virtual destructor to destruct pointer of object.
     * @return nothing, read only.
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
    // left and right pointers for left and right child expressions
private:
    Expr *l;
    Expr *r;

public:
    /**
     * Constructs object for binary expression, assigns left and right pointer
     * @param left Expression object pointer
     * @param right Expression object pointer
     * @return nothing, read only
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
     * @return nothing, read only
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
     * @return nothing, read only
     */
    void setRightExpr(Expr *right);

    /**
     * destructor for binary expression object
     * virtual because base class is virtual
     * @return nothing, read only
     */
    ~BinaryExpr() override;
};

/**
 * represents a constant expression containing one double value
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
     * @return nothing, read only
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
    /**
     * overrides method to visit node and return value
     * @param vis ,Visitor* pointer pointing to an visitor
     * @return value of type double, value of node itself
     */

    virtual double eval(Visitor *vis) override;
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
     * @return nothing, read only
     */
    AddExpr(Expr *left, Expr *right);

    /**
     * returns the string representation of the addition expression
     * @return string value of the AddExpr object
     */
    virtual std::string toStr() override;

    /**
     * overrides method to evaluate an addition expression it visits
     * @param vis ,Visitor* pointer pointing to avisitor
     * @return answer of evaluated addition expression of type double
     */

    virtual double eval(Visitor *vis) override;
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
     * @return nothing, read only
     */
    SubExpr(Expr *left, Expr *right);

    /**
     * returns the string representation of the subtraction expression
     * @return string value of the SubExpr object
     */
    virtual std::string toStr() override;

    /**
     * overrides method to evaluate an subtraction expression it visits
     * @param vis ,Visitor* pointer pointing to a visitor
     * @return answer of evaluated subtraction expression of type double
     */

    virtual double eval(Visitor *vis) override;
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
     * @return nothing, read only
     */
    MulExpr(Expr *left, Expr *right);

    /**
     * returns the string representation of the multiplication expression
     * @return string value of the MulExpr object
     */
    virtual std::string toStr() override;

    /**
     * overrides method to evaluate an multiplication expression it visits
     * @param vis ,Visitor* pointer pointing to a visitor
     * @return answer of evaluated multiplication expression of type double
     */

    virtual double eval(Visitor *vis) override;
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
     * @return nothing, read only
     */
    DivExpr(Expr *left, Expr *right);

    /**
     * returns the string representation of the division expression
     * @return string value of the DivExpr object
     */
    virtual std::string toStr() override;

    /**
     * overrides method to evaluate an division expression it visits
     * @param vis ,Visitor* pointer pointing to a visitor
     * @return answer of evaluated division expression of type double
     */

    virtual double eval(Visitor *vis) override;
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
     * @return nothing, read only
     */
    ModExpr(Expr *left, Expr *right);

    /**
     * returns the string representation of the modulus expression
     * @return string value of the ModExpr object
     */
    virtual std::string toStr() override;

    /**
     * overrides method to evaluate a modulus expression it visits
     * @param vis ,Visitor* pointer pointing to the visitor
     * @return answer of evaluated modulus expression of type double
     */

    virtual double eval(Visitor *vis) override;
};

/**
 * Abstract base class for visitor pattern
 * Declares pure virtual visit methods for each subclass of Expr
 * These methods are overridden by the classes. eg. NumVisitor to evaluate the expression
 */
class Visitor
{
public:
    /**
     * virtual method that visits an expression object
     * @param ptr ,Expr* pointer pointing to Expr base class object
     * @return double, value of expression node
     */
    virtual double visit(Expr *ptr) = 0;

    /**
     * virtual method that visits the add expression
     * @param ptr ,AddExpr* pointer pointing to AddExpr expression
     * @return double
     */
    virtual double visit(AddExpr *ptr) = 0;

    /**
     * virtual method that visits the subtraction expression
     * @param ptr ,SubExpr* pointer pointing to SubExpr expression
     * @return double value which is the answer of evaluating the expression
     */
    virtual double visit(SubExpr *ptr) = 0;

    /**
     * virtual method that visits the multiplication expression
     * @param ptr ,MulExpr* pointer pointing to MulExpr expression
     * @return double value which is the answer of evaluating the expression
     */
    virtual double visit(MulExpr *ptr) = 0;

    /**
     * virtual method that visits the division expression
     * @param ptr ,DivExpr* pointer pointing to DivExpr expression
     * @return double value which is the answer of evaluating the expression
     */
    virtual double visit(DivExpr *ptr) = 0;

    /**
     * virtual method that visits the modulus expression
     * @param ptr ,ModExpr* pointer pointing to ModExpr expression
     * @return double value which is the answer of evaluating the expression
     */
    virtual double visit(ModExpr *ptr) = 0;

    /**
     * virtual method that visits the const expression node
     * @param ptr ,ConstExpr* pointer pointing to the const expression node
     * @return double value of the expression node
     */
    virtual double visit(ConstExpr *ptr) = 0;
    /**
     * virtual destructor method for visitor class
     */
    virtual ~Visitor() = default;
};

/**
 * class to visit expressions and evaluate them
 */

class NumVisitor : public Visitor
{
public:
    /**
     * virtual method that visits an expression object
     * @param ptr  ,Expr* pointer pointing to Expr base class object
     * @return double, value of expression node
     */
    virtual double visit(Expr *ptr) override;

    /**
     * visitor method that is overriden and evaluates the add expression
     * @param ptr  ,AddExpr* pointer pointing to AddExpr expression
     * @return value of type double which is the answer of evaluating the addition expression
     */
    virtual double visit(AddExpr *ptr) override;

    /**
     * visitor method that is overriden and evaluates the subtraction expression
     * @param ptr  ,SubExpr* pointer pointing to SubExpr expression
     * @return value of type double which is the answer of evaluating the subtraction expression
     */
    virtual double visit(SubExpr *ptr) override;

    /**
     * visitor method that is overriden and evaluates the multiplication expression
     * @param ptr  ,MulExpr* pointer pointing to MulExpr expression
     * @return value of type double which is the answer of evaluating the multiplication expression
     */
    virtual double visit(MulExpr *ptr) override;

    /**
     * visitor method that is overriden and evaluates the division expression
     * @param ptr  ,DivExpr* pointer pointing to DivExpr expression
     * @return value of type double which is the answer of evaluating the division expression
     */
    virtual double visit(DivExpr *ptr) override;

    /**
     * visitor method that is overriden and evaluates the modulus expression
     * @param ptr  ,ModExpr* pointer pointing to ModExpr expression
     * @return value of type double which is the answer of evaluating the modulus expression
     */
    virtual double visit(ModExpr *ptr) override;

    /**
     * virtual method that visits the const expression node
     * @param ptr  ,ConstExpr* pointer pointing to the const expression node
     * @return value of the expression node of type double
     */
    virtual double visit(ConstExpr *ptr) override;
};