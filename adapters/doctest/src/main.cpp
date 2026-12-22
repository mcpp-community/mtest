// The `main` of a doctest program under the mtest protocol: the package's entry, which mcpp begins
// a test file that defines no `main` with (`test-main`).
#include <stdlib.h>

int mcpplibs_mtest_doctest_main(int argc, char** argv);

int main(int argc, char** argv) {
    // By `exit`, as mtest/main does: a page's program that waited returns to nobody.
    exit(mcpplibs_mtest_doctest_main(argc, argv));
}
