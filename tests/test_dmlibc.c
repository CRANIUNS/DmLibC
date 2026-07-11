#include <assert.h>

#include "dmlibc.h"

int main(void) {
    assert(dmlibc_sum(2, 3) == 5);
    assert(dmlibc_sum(-2, 1) == -1);
    return 0;
}
