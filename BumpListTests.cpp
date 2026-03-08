//
// Created by jacks on 3/6/2026.
//

#include <iostream>

#include "BumpList.h"
#include "BumpList.cpp"
#include "Sequence.h"
#include "Sequence.cpp"
#include <catch2/catch_test_macros.hpp>

TEST_CASE("ADD RIGHT FRONT EMPTY & RIGHT FRONT OUTPUTTED") {
    BumpList<int> * list = new BumpList<int>();
    int x = 5;
    list->addRightFront(x);
    REQUIRE(list->leftLength() == 0);
    REQUIRE(list->rightLength() == 1);
    REQUIRE(list->rightFront().value() == 5);
    REQUIRE(list->outputBumpList() == "<><5>");
    //std::cout<<"Test 1" << std::endl;
}

TEST_CASE("ADD RIGHT FRONT NOT EMPTY AND RIGHT FRONT OUTPUTTED") {
    BumpList<int> * list = new BumpList<int>();
    int x = 5;
    int y = 10;
    list->addRightFront(x);
    list->addRightFront(y);
    REQUIRE(list->leftLength() == 0);
    REQUIRE(list->rightLength() == 2);
    REQUIRE(list->rightFront() == 10);
    REQUIRE(list->outputBumpList() == "<><10, 5>");
    //std::cout<<"Test 2" << std::endl;
}

TEST_CASE("REMOVE RIGHT FRONT EMPTY") {
    BumpList<int> * list = new BumpList<int>();
    int x = 5;
    list->removeRightFront(x);
    REQUIRE(list->leftLength() == 0);
    REQUIRE(list->rightLength() == 0);
    REQUIRE(list->outputBumpList() == "<><>");
    REQUIRE(x == 5);
    //std::cout<<"Test 3" << std::endl;
}

TEST_CASE("REMOVE RIGHT FRONT ONE ELEMENT") {
    BumpList<int> * list = new BumpList<int>();
    int x = 5;
    list->addRightFront(x);
    int y;
    list->removeRightFront(y);
    REQUIRE(list->leftLength() == 0);
    REQUIRE(list->rightLength() == 0);
    REQUIRE(list->outputBumpList() == "<><>");
    REQUIRE(y == 5);
    //std::cout<<"Test 4" << std::endl;
}

TEST_CASE("REMOVE RIGHT FRONT MULTIPLE ELEMENTS") {
    BumpList<int> * list = new BumpList<int>();
    int x = 5;
    int y = 10;
    int z = 15;
    list->addRightFront(x);
    list->addRightFront(y);
    list->addRightFront(z);
    int removed;
    list->removeRightFront(removed);
    REQUIRE(list->leftLength() == 0);
    REQUIRE(list->rightLength() == 2);
    REQUIRE(list->rightFront() == 10);
    REQUIRE(list->outputBumpList() == "<><10, 5>");
    REQUIRE(removed == 15);
    //std::cout<<"Test 5" << std::endl;
}

TEST_CASE("REPLACE RIGHT FRONT EMPTY") {
    BumpList<int> * list = new BumpList<int>();
    int x = 5;
    list->replaceRightFront(x);
    REQUIRE(list->leftLength() == 0);
    REQUIRE(list->rightLength() == 0);
    REQUIRE(list->outputBumpList() == "<><>");
    REQUIRE(x == 5);
    //std::cout<<"Test 6" << std::endl;
}

TEST_CASE("REPLACE RIGHT FRONT ONE ELEMENT") {
    BumpList<int> * list = new BumpList<int>();
    int x = 5;
    list->addRightFront(x);
    int y = 10;
    list->replaceRightFront(y);
    REQUIRE(list->leftLength() == 0);
    REQUIRE(list->rightLength() == 1);
    REQUIRE(list->rightFront() == 10);
    REQUIRE(list->outputBumpList() == "<><10>");
    REQUIRE(y == 5);
    //std::cout<<"Test 7" << std::endl;
}

TEST_CASE("REPLACE RIGHT FRONT MULTIPLE ELEMENTS") {
    BumpList<int> * list = new BumpList<int>();
    int x = 5;
    int y = 10;
    int z = 15;
    list->addRightFront(x);
    list->addRightFront(y);
    list->addRightFront(z);
    int replaced = 20;
    list->replaceRightFront(replaced);
    REQUIRE(list->leftLength() == 0);
    REQUIRE(list->rightLength() == 3);
    REQUIRE(list->rightFront() == 20);
    REQUIRE(list->outputBumpList() == "<><20, 10, 5>");
    REQUIRE(replaced == 15);
    //std::cout<<"Test 8" << std::endl;
}

TEST_CASE("ADVANCE LEFT EMPTY RIGHT EMPTY") {
    BumpList<int> * list = new BumpList<int>();
    list->advance();
    REQUIRE(list->leftLength() == 0);
    REQUIRE(list->rightLength() == 0);
    REQUIRE(list->outputBumpList() == "<><>");
    //std::cout<<"Test 9" << std::endl;
}

TEST_CASE("ADVANCE LEFT EMPTY RIGHT ONE ELEMENT") {
    BumpList<int> * list = new BumpList<int>();
    int x = 5;
    list->addRightFront(x);
    list->advance();
    REQUIRE(list->leftLength() == 1);
    REQUIRE(list->rightLength() == 0);
    REQUIRE(list->outputBumpList() == "<5><>");
    //std::cout<<"Test 10" << std::endl;
}

TEST_CASE("ADVANCE LEFT EMPTY RIGHT MULTIPLE ELEMENTS") {
    BumpList<int> * list = new BumpList<int>();
    int x = 5;
    int y = 10;
    int z = 15;
    list->addRightFront(x);
    list->addRightFront(y);
    list->addRightFront(z);
    list->advance();
    REQUIRE(list->leftLength() == 1);
    REQUIRE(list->rightLength() == 2);
    REQUIRE(list->rightFront() == 10);
    REQUIRE(list->outputBumpList() == "<15><10, 5>");
    //std::cout<<"Test 11" << std::endl;
}

TEST_CASE("ADVANCE LEFT NOT EMPTY RIGHT EMPTY") {
    BumpList<int> * list = new BumpList<int>();
    int x = 5;
    list->addRightFront(x);
    list->advance();
    list->advance();
    REQUIRE(list->leftLength() == 1);
    REQUIRE(list->rightLength() == 0);
    REQUIRE(list->outputBumpList() == "<5><>");
    //std::cout<<"Test 12" << std::endl;
}

TEST_CASE("ADVANCE LEFT NOT EMPTY RIGHT NOT EMPTY") {
    BumpList<int> * list = new BumpList<int>();
    int x = 5;
    int y = 10;
    int z = 15;
    int a = 20;
    list->addRightFront(x);
    list->addRightFront(y);
    list->addRightFront(z);
    list->addRightFront(a);
    list->advance();
    list->advance();
    REQUIRE(list->leftLength() == 2);
    REQUIRE(list->rightLength() == 2);
    REQUIRE(list->rightFront() == 10);
    REQUIRE(list->outputBumpList() == "<20, 15><10, 5>");
    //std::cout<<"Test 13" << std::endl;
}

TEST_CASE("MULTIPLE ADVANCES LEFT EMPTY RIGHT NOT EMPTY") {
    BumpList<int> * list = new BumpList<int>();
    int u = 0;
    int v = 5;
    int w = 10;
    int x = 15;
    int y = 20;
    int z = 25;
    list->addRightFront(u);
    list->addRightFront(v);
    list->addRightFront(w);
    list->addRightFront(x);
    list->addRightFront(y);
    list->addRightFront(z);
    list->advance();
    list->advance();
    list->advance();
    REQUIRE(list->leftLength() == 3);
    REQUIRE(list->rightLength() == 3);
    REQUIRE(list->rightFront() == 10);
    REQUIRE(list->outputBumpList() == "<25, 20, 15><10, 5, 0>");
    //std::cout<<"Test 14" << std::endl;
}

TEST_CASE("TRANSFER FROM EMPTY SOURCE") {
    BumpList<int> * list = new BumpList<int>();
    BumpList<int> * list2 = new BumpList<int>();
    int x = 5;
    list->addRightFront(x);
    list->transferFrom(*list2);
    REQUIRE(list->leftLength() == 0);
    REQUIRE(list->rightLength() == 0);
    REQUIRE(list2->leftLength() == 0);
    REQUIRE(list2->rightLength() == 0);
    //std::cout<<"Test 15" << std::endl;
}

TEST_CASE("MOVE TO START LEFT EMPTY RIGHT EMPTY") {
    BumpList<int> * list = new BumpList<int>();
    list->moveToStart();
    REQUIRE(list->leftLength() == 0);
    REQUIRE(list->rightLength() == 0);
    REQUIRE(list->outputBumpList() == "<><>");
}

TEST_CASE("MOVE TO START LEFT EMPTY RIGHT NOT EMPTY") {
    BumpList<int> * list = new BumpList<int>();
    int x = 5;
    list->addRightFront(x);
    list->moveToStart();
    REQUIRE(list->leftLength() == 0);
    REQUIRE(list->rightLength() == 1);
    REQUIRE(list->outputBumpList() == "<><5>");
    //std::cout<<"Test 16" << std::endl;
}

TEST_CASE("MOVE TO START LEFT NOT EMPTY RIGHT EMPTY") {
    BumpList<int> * list = new BumpList<int>();
    int x = 5;
    list->addRightFront(x);
    list->advance();
    list->moveToStart();
    REQUIRE(list->leftLength() == 0);
    REQUIRE(list->rightLength() == 1);
    REQUIRE(list->outputBumpList() == "<><5>");
    //std::cout<<"Test 17" << std::endl;
}

TEST_CASE("MOVE TO START LEFT NOT EMPTY RIGHT NOT EMPTY") {
    BumpList<int> * list = new BumpList<int>();
    int x = 5;
    int y = 0;
    list->addRightFront(x);
    list->addRightFront(y);
    list->advance();
    list->moveToStart();
    REQUIRE(list->leftLength() == 0);
    REQUIRE(list->rightLength() == 2);
    REQUIRE(list->outputBumpList() == "<><0, 5>");
    //std::cout<<"Test 18" << std::endl;
}

TEST_CASE("MOVE TO FINISH LEFT EMPTY RIGHT EMPTY") {
    BumpList<int> * list = new BumpList<int>();
    list->moveToFinish();
    REQUIRE(list->leftLength() == 0);
    REQUIRE(list->rightLength() == 0);
    REQUIRE(list->outputBumpList() == "<><>");
    //std::cout<<"Test 19" << std::endl;
}

TEST_CASE("MOVE TO FINISH LEFT EMPTY RIGHT NOT EMPTY") {
    BumpList<int> * list = new BumpList<int>();
    int x = 5;
    list->addRightFront(x);
    list->moveToFinish();
    REQUIRE(list->leftLength() == 1);
    REQUIRE(list->rightLength() == 0);
    REQUIRE(list->outputBumpList() == "<5><>");
    //std::cout<<"Test 20" << std::endl;
}

TEST_CASE("MOVE TO FINISH LEFT NOT EMPTY RIGHT EMPTY") {
    BumpList<int> * list = new BumpList<int>();
    int x = 5;
    list->addRightFront(x);
    list->advance();
    list->moveToFinish();
    REQUIRE(list->leftLength() == 1);
    REQUIRE(list->rightLength() == 0);
    REQUIRE(list->outputBumpList() == "<5><>");
    //std::cout<<"Test 21" << std::endl;
}

TEST_CASE("MOVE TO FINISH LEFT NOT EMPTY RIGHT NOT EMPTY") {
    BumpList<int> * list = new BumpList<int>();
    int x = 5;
    int y = 10;
    list->addRightFront(x);
    list->addRightFront(y);
    list->advance();
    list->moveToFinish();
    REQUIRE(list->leftLength() == 2);
    REQUIRE(list->rightLength() == 0);
    REQUIRE(list->outputBumpList() == "<10, 5><>");
    //std::cout<<"Test 22" << std::endl;
}

TEST_CASE("RIGHT LENGTH & LEFT LENGTH LEFT EMPTY RIGHT EMPTY") {
    BumpList<int> * list = new BumpList<int>();
    REQUIRE(list->leftLength() == 0);
    REQUIRE(list->rightLength() == 0);
    //std::cout<<"Test 23" << std::endl;
}

TEST_CASE("RIGHT LENGTH & LEFT LENGHT LEFT EMPTY RIGHT NOT EMPTY") {
    BumpList<int> * list = new BumpList<int>();
    int x = 5;
    int y = 10;
    list->addRightFront(x);
    list->addRightFront(y);
    REQUIRE(list->leftLength() == 0);
    REQUIRE(list->rightLength() == 2);
    //std::cout<<"Test 24" << std::endl;
}

TEST_CASE("RIGHT LENGTH & LEFT LENGTH LEFT NOT EMPTY RIGHT EMPTY") {
    BumpList<int> * list = new BumpList<int>();
    int x = 5;
    int y = 10;
    list->addRightFront(x);
    list->addRightFront(y);
    list->advance();
    list->advance();
    REQUIRE(list->leftLength() == 2);
    REQUIRE(list->rightLength() == 0);
    //std::cout<<"Test 25" << std::endl;
}

TEST_CASE("RIGHT LENGTH AND LEFT LENGTH LEFT NOT EMPTY RIGHT NOT EMPTY") {
    BumpList<int> * list = new BumpList<int>();
    int x = 5;
    int y = 10;
    int z = 15;
    int a = 20;
    list->addRightFront(x);
    list->addRightFront(y);
    list->addRightFront(z);
    list->addRightFront(a);
    list->advance();
    list->advance();
    REQUIRE(list->leftLength() == 2);
    REQUIRE(list->rightLength() == 2);
    //std::cout<<"Test 26" << std::endl;
}

TEST_CASE("SWAP RIGHTS BUMPLIST 1 = EMPTY, BUMP LIST 2 = EMPTY") {
    BumpList<int> * list = new BumpList<int>();
    BumpList<int> * list2 = new BumpList<int>();
    list->swapRights(*list2);
    REQUIRE(list->leftLength() == 0);
    REQUIRE(list->rightLength() == 0);
    REQUIRE(list2->leftLength() == 0);
    REQUIRE(list2->rightLength() == 0);
    //std::cout<<"Test 27" << std::endl;
}

TEST_CASE("SWAP RIGHTS BUMPLIST 1 = EMPTY, BUMP LIST 2 = NOT EMPTY") {
    BumpList<int> * list = new BumpList<int>();
    BumpList<int> * list2 = new BumpList<int>();
    int x = 10;
    list2->addRightFront(x);
    list->swapRights(*list2);
    REQUIRE(list->leftLength() == 0);
    REQUIRE(list->rightLength() == 1);
    REQUIRE(list2->leftLength() == 0);
    REQUIRE(list2->rightLength() == 0);
    //std::cout<<"Test 28" << std::endl;
}

TEST_CASE("SWAP RIGHTS BUMPLIST 1 = NOT EMPTY, BUMP LIST 2 = NOT EMPTY") {
    BumpList<int> * list = new BumpList<int>();
    BumpList<int> * list2 = new BumpList<int>();
    int x = 10;
    int y = 20;
    list->addRightFront(y);
    list2->addRightFront(x);
    list->swapRights(*list2);
    REQUIRE(list->leftLength() == 0);
    REQUIRE(list->rightLength() == 1);
    REQUIRE(list2->leftLength() == 0);
    REQUIRE(list2->rightLength() == 1);
    REQUIRE(list->outputBumpList() == "<><10>");
    REQUIRE(list2->outputBumpList() == "<><20>");
    //std::cout<<"Test 29" << std::endl;
}

TEST_CASE("OUTPUT EMPTY BUMP LIST") {
    BumpList<int> * list = new BumpList<int>();
    REQUIRE(list->outputBumpList() == "<><>");
    //std::cout<<"Test 30" << std::endl;
}

TEST_CASE("OUTPUT BUMPLIST LEFT = EMPTY RIGHT = NOT EMPTY") {
    BumpList<int> * list = new BumpList<int>();
    int x = 5;
    list->addRightFront(x);
    REQUIRE(list->outputBumpList() == "<><5>");
    //std::cout<<"Test 31" << std::endl;
}

TEST_CASE("OUTPUT BUMPLIST LEFT = NOT EMPTY RIGHT = EMPTY") {
    BumpList<int> * list = new BumpList<int>();
    int x = 5;
    list->addRightFront(x);
    list->advance();
    REQUIRE(list->outputBumpList() == "<5><>");
    //std::cout<<"Test 32" << std::endl;
}

TEST_CASE("OUTPUT BUMPLIST LEFT = NOT EMPTY RIGHT = NOT EMPTY") {
    BumpList<int> * list = new BumpList<int>();
    int x = 5;
    int y = 10;
    list->addRightFront(x);
    list->addRightFront(y);
    list->advance();
    REQUIRE(list->outputBumpList() == "<10><5>");
    //std::cout<<"Test 33" << std::endl;
}

TEST_CASE("CLEAR EMPTY LIST") {
    BumpList<int> * list = new BumpList<int>();
    list->clear();
    REQUIRE((list->rightLength() == 0));
    REQUIRE(list->leftLength() == 0);
    REQUIRE(list->outputBumpList() == "<><>");
    //std::cout<<"Test 34" << std::endl;
}

TEST_CASE("CLEAR LIST LEFT EMPTY RIGHT NOT EMPTY") {
    BumpList<int> * list = new BumpList<int>();
    int x = 0;
    list->addRightFront(x);
    list->clear();
    REQUIRE((list->rightLength() == 0));
    REQUIRE(list->leftLength() == 0);
    REQUIRE(list->outputBumpList() == "<><>");
    //std::cout<<"Test 35" << std::endl;
}

TEST_CASE("CLEAR LIST LEFT NOT EMPTY RIGHT EMPTY") {
    BumpList<int> * list = new BumpList<int>();
    int x = 0;
    list->addRightFront(x);
    list->advance();
    list->clear();
    REQUIRE((list->rightLength() == 0));
    REQUIRE(list->leftLength() == 0);
    REQUIRE(list->outputBumpList() == "<><>");
    //std::cout<<"Test 36" << std::endl;
}

TEST_CASE("CLEAR NON EMPTY LIST") {
    BumpList<int> * list = new BumpList<int>();
    int x = 0;
    int y = 10;
    list->addRightFront(x);
    list->addRightFront(y);
    list->advance();
    list->clear();
    REQUIRE((list->rightLength() == 0));
    REQUIRE(list->leftLength() == 0);
    REQUIRE(list->outputBumpList() == "<><>");
    //std::cout<<"Test 37" << std::endl;
}

TEST_CASE("OPERATOR = ") {
    BumpList<int> * list = new BumpList<int>();
    BumpList<int> * list2 = new BumpList<int>();
    int x = 0;
    list2->addRightFront(x);
    list = list2;
    REQUIRE(list->outputBumpList() == "<><0>");
    REQUIRE(list2->outputBumpList() == "<><0>");
    //std::cout<<"Test 38" << std::endl;
}

//=
//clear