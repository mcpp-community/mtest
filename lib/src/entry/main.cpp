// The `main` of a test program whose files declare suites (`[test] main = { from = "mtest/main"
// }`).
//
// It ends by `exit`, which is what returning means, said outright: where a page's program waits
// (Emscripten's Asyncify), `main` has been left and entered again by then, what it returns reaches
// nobody, and a run with failures ended with status 0.
import std;
import mcpplibs.mtest;

int main(int argc, char** argv) {
    std::exit(mcpplibs::mtest::run(argc, argv));
}
