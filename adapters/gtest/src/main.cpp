// The `main` of a GoogleTest program under the mtest protocol: `[test] main = { from = "gtest/main"
// }`.
#include <stdlib.h>

int mcpplibs_mtest_gtest_main(int argc, char** argv);

int main(int argc, char** argv) {
    // By `exit`, as mtest/main does: a page's program that waited returns to nobody.
    exit(mcpplibs_mtest_gtest_main(argc, argv));
}
