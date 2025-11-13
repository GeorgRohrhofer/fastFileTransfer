#include "CLI/CLI.hpp"
#include <cstdlib>
#include <CLI/CLI.hpp>

using namespace std;

int main (int argc, char* argv[]) {
  CLI::App app{"A fast file transfer service using UDP"};
  argv = app.ensure_utf8(argv);

  CLI11_PARSE(app, argc, argv);

  return EXIT_SUCCESS;
}
