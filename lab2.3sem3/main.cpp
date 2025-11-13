#include <iostream>
#include "ArraySequence.h"
#include "LinkedList.h"
#include "ListSequence.h"
#include "menu.h"
#include "Test/Tests.h"

using namespace std;

int main() {

    int var_prog = 0;
    print_choose_prog();
    handlerInput(&var_prog, 1, 2);
    if(var_prog == 1)
        tests();
    else
        choose_seq();
    return 0;
}
