#define TUI_SOURCE
#define TUI_NOEXIT
#include "include/tui.h"

int main(void) {
  char buf[64] = {0};
  tui.header("main");
  tui.info("TAG", "there is a tag and description");
  tui.println("printed by println()");
  
  if (tui.yn("have you got money?") == TUI_YES) {
    tui.log("user have money");
  } else {
    tui.error("user haven't money");
  }

  tui.input("write your name:", buf, 64);
  tui.println("hello, %s", buf);
  tui.logf("%T: %D. Bye, %s!\n", "TIME", buf);
  tui.eoh();

  return 0;
}
