#include <iostream>
#include <cassert>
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
    delete e1;
}

int main()
{
    Test_Case_1_AddExpr();
    Test_Case_2_SubExpr();
    Test_Case_3_MulExpr();
    Test_Case_4_DivExpr();
    Test_Case_5_ModExpr();
    Test_Case_6_ConstExpr();
}