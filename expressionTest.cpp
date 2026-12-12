#include <iostream>
#include "expression.h"

// test case 1 for testing addition expression.
void Test_Case_1_AddExpr()
{
    ConstExpr *c1 = new ConstExpr(2.5);
    ConstExpr *c2 = new ConstExpr(3);

    AddExpr *e1 = new AddExpr(c1, c2);
    if (e1->toStr() == "2.5+3")
    {
        std::cout << "Test case 1: addition test PASSED" << std::endl;
    }
    else
    {
        std::cout << "Test case 1: addition test FAILED" << std::endl;
        std::cout << e1->toStr() << std::endl;
    }
    delete e1;
}

// test case 2 for testing subtraction expression.
void Test_Case_2_SubExpr()
{
    ConstExpr *c1 = new ConstExpr(2.5);
    ConstExpr *c2 = new ConstExpr(3);

    SubExpr *e1 = new SubExpr(c1, c2);
    if (e1->toStr() == "2.5-3")
    {
        std::cout << "Test case 2: subtraction test PASSED" << std::endl;
    }
    else
    {
        std::cout << "Test case 2: subtraction test FAILED" << std::endl;
        std::cout << e1->toStr() << std::endl;
    }
    delete e1;
}

// test case 3 for testing multiplication expression.
void Test_Case_3_MulExpr()
{
    ConstExpr *c1 = new ConstExpr(2.5);
    ConstExpr *c2 = new ConstExpr(3);

    MulExpr *e1 = new MulExpr(c1, c2);
    if (e1->toStr() == "2.5*3")
    {
        std::cout << "Test case 3: multiplication test PASSED" << std::endl;
    }
    else
    {
        std::cout << "Test case 3: multiplication test FAILED" << std::endl;
        std::cout << e1->toStr() << std::endl;
    }
    delete e1;
}

// test case 4 for testing division expression.
void Test_Case_4_DivExpr()
{
    ConstExpr *c1 = new ConstExpr(2.5);
    ConstExpr *c2 = new ConstExpr(3);

    DivExpr *e1 = new DivExpr(c1, c2);
    if (e1->toStr() == "2.5/3")
    {
        std::cout << "Test case 4: division test PASSED" << std::endl;
    }
    else
    {
        std::cout << "Test case 4: division test FAILED" << std::endl;
        std::cout << e1->toStr() << std::endl;
    }
    delete e1;
}

// test case 5 for testing modulus expression.
void Test_Case_5_ModExpr()
{
    ConstExpr *c1 = new ConstExpr(2.5);
    ConstExpr *c2 = new ConstExpr(3);

    ModExpr *e1 = new ModExpr(c1, c2);
    if (e1->toStr() == "2.5%3")
    {
        std::cout << "Test case 5: modulus test PASSED" << std::endl;
    }
    else
    {
        std::cout << "Test case 5: modulus test FAILED" << std::endl;
        std::cout << e1->toStr() << std::endl;
    }
    delete e1;
}
// test case 6 for testing constant expression.
void Test_Case_6_ConstExpr()
{
    ConstExpr *c1 = new ConstExpr(2.5);
    ConstExpr *c2 = new ConstExpr(3);
    ConstExpr *c3 = new ConstExpr(5);
    AddExpr *e1 = new AddExpr(c1, c2);
    SubExpr *e2 = new SubExpr(e1, c3);

    if (e2->toStr() == "2.5+3-5")
    {
        std::cout << "Test case 6: constant test PASSED" << std::endl;
    }
    else
    {
        std::cout << "Test case 6: constant test FAILED" << std::endl;
        std::cout << e1->toStr() << std::endl;
    }
    delete e2;
}

// test case ptb 1 for testing addition evaluation
void Test_Case_1_ptB()
{

    ConstExpr *c1 = new ConstExpr(3);
    ConstExpr *c2 = new ConstExpr(4);
    ConstExpr *c3 = new ConstExpr(5);
    AddExpr *e1 = new AddExpr(c1, c2);
    SubExpr *e2 = new SubExpr(e1, c3);
    Visitor *visitor = new NumVisitor();

    if (e2->eval(visitor) == 2)
    {
        std::cout << "Test case 1 ptB: visitor ADD test PASSED" << std::endl;
    }
    else
    {
        std::cout << "Test case 1 ptB: visitor ADD test FAILED" << std::endl;
        std::cout << e2->eval(visitor) << std::endl;
    }
    delete e2;
    delete visitor; // delete to free
}

// test case ptb 2 for testing subtraction evaluation
void Test_Case_2_ptB()
{

    ConstExpr *c1 = new ConstExpr(3);
    ConstExpr *c2 = new ConstExpr(4);
    ConstExpr *c3 = new ConstExpr(5);
    SubExpr *e1 = new SubExpr(c1, c2);
    SubExpr *e2 = new SubExpr(e1, c3);
    Visitor *visitor = new NumVisitor();

    if (e2->eval(visitor) == -6)
    {
        std::cout << "Test case 2 ptB: visitor SUB test PASSED" << std::endl;
    }
    else
    {
        std::cout << "Test case 2 ptB: visitor SUB test FAILED" << std::endl;
        std::cout << e2->eval(visitor) << std::endl;
    }
    delete e2;
    delete visitor; // delete to free
}

// test case ptb 3 for testing multiplication evaluation
void Test_Case_3_ptB()
{

    ConstExpr *c1 = new ConstExpr(3);
    ConstExpr *c2 = new ConstExpr(4);

    MulExpr *e1 = new MulExpr(c1, c2);
    Visitor *visitor = new NumVisitor();

    if (e1->eval(visitor) == 12)
    {
        std::cout << "Test case 3 ptB: visitor MUL test PASSED" << std::endl;
    }
    else
    {
        std::cout << "Test case 3 ptB: visitor MUL test FAILED" << std::endl;
        std::cout << e1->eval(visitor) << std::endl;
    }
    delete e1;
    delete visitor; // delete to free
}

// test case ptb 4 for testing division evaluation
void Test_Case_4_ptB()
{

    ConstExpr *c1 = new ConstExpr(3);
    ConstExpr *c2 = new ConstExpr(4);

    DivExpr *e1 = new DivExpr(c1, c2);
    Visitor *visitor = new NumVisitor();

    if (e1->eval(visitor) == 0.75)
    {
        std::cout << "Test case 4 ptB: visitor DIV test PASSED" << std::endl;
    }
    else
    {
        std::cout << "Test case 4 ptB: visitor DIV test FAILED" << std::endl;
        std::cout << e1->eval(visitor) << std::endl;
    }
    delete e1;
    delete visitor; // delete to free
}

// test case ptb 5 for testing moudlus expression evaluation
void Test_Case_5_ptB()
{

    ConstExpr *c1 = new ConstExpr(3);
    ConstExpr *c2 = new ConstExpr(4);

    ModExpr *e1 = new ModExpr(c1, c2);
    Visitor *visitor = new NumVisitor();

    if (e1->eval(visitor) == 3)
    {
        std::cout << "Test case 5 ptB: visitor MOD test PASSED" << std::endl;
    }
    else
    {
        std::cout << "Test case 5 ptB: visitor MOD test FAILED" << std::endl;
        std::cout << e1->eval(visitor) << std::endl;
    }
    delete e1;
    delete visitor; // delete to free
}

// test case ptb 6 for testing constant expression evaluation (return value)
void Test_Case_6_ptB()
{

    ConstExpr *c1 = new ConstExpr(3);
    Visitor *visitor = new NumVisitor();

    if (c1->eval(visitor) == 3)
    {
        std::cout << "Test case 6 ptB: visitor CONST test PASSED" << std::endl;
    }
    else
    {
        std::cout << "Test case 6 ptB: visitor CONST test FAILED" << std::endl;
        std::cout << c1->eval(visitor) << std::endl;
    }
    delete c1;
    delete visitor; // delete to free
}

int main()
{
    Test_Case_1_AddExpr();
    Test_Case_2_SubExpr();
    Test_Case_3_MulExpr();
    Test_Case_4_DivExpr();
    Test_Case_5_ModExpr();
    Test_Case_6_ConstExpr();
    Test_Case_1_ptB();
    Test_Case_2_ptB();
    Test_Case_3_ptB();
    Test_Case_4_ptB();
    Test_Case_5_ptB();
    Test_Case_6_ptB();
}