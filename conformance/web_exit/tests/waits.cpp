// The page's own wait: `main` is left here and entered again when it is over.
import std;
import mcpplibs.mtest;

extern "C" void emscripten_sleep(unsigned milliseconds);

using namespace mcpplibs::mtest;

UTest waits{"a page", [] {
                "a case that waits, then fails"_test = [] {
                    emscripten_sleep(5);
                    expect(eq(1, 2)) << "meant to fail";
                };
            }};
