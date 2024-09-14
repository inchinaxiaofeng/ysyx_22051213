#include <SDL.h>
#include <nterm.h>
#include <stdarg.h>
#include <unistd.h>

static int cmd_help(char *);
static int cmd_echo(char *);

static int cmd_help(char *args) { return 0; }
static int cmd_echo(char *args) { return 0; }

static struct {
    const char *name;
    const char *shortIntro;
    const char *description;
    const char *man;
    int (*handler)(char *);
} cmd_table[] = {
    {"help", "help [-dms] [模式 ...]",
     "Display information about builtin commands.", "No entry", cmd_help},
    {"echo", "echo [-neE] [参数 ...]",
     "Write arguments to the standard output.", "No entry", cmd_echo}};
#define NR_CMD 2

char handle_key(SDL_Event *ev);

static void sh_printf(const char *format, ...) {
    static char buf[256] = {};
    va_list ap;
    va_start(ap, format);
    int len = vsnprintf(buf, 256, format, ap);
    va_end(ap);
    term->write(buf, len);
}

static void sh_banner() {
    sh_printf("Built-in Shell in NTerm (NJU Terminal)\n\n");
}

static void sh_prompt() { sh_printf("sh> "); }

static void sh_handle_cmd(const char *_cmd) {
    sh_printf("Begin pos %p, end pos %p", _cmd, _cmd + strlen(_cmd));
    sh_printf("len %d, last char:'%c', full str:'%s'\n", strlen(_cmd),
              _cmd + strlen(_cmd) - 1, _cmd);
    sh_printf("%s,%s,%s,%s,%s\n", _cmd, _cmd + 1, _cmd + 2, _cmd + 3, _cmd + 4);
    char *str = strtok((char *)_cmd, "\n");

    // Debug
    //    char *str = (char *)_cmd;
    *(str + sizeof(char *) * strlen(str) - 1) = '\0';

    sh_printf("[%s]\n", str);
    char *cmd_end = (char *)str + strlen(str);
    char *cmd = strtok((char *)str, " ");
    if (NULL == cmd)
        return;

    char *args = cmd + strlen(cmd) + 1;
    if (args >= cmd_end) {
        args = NULL;
    }

    int i = 0;
    for (; NR_CMD > i; i++) {
        if (0 == strcmp(cmd, cmd_table[i].name)) {
            if (0 == cmd_table[i].handler(args))
                return;
            break;
        }
    }

    if (NR_CMD == i) {
        sh_printf("'%s': Unknown command\n", cmd);
    }
    return;
}

void builtin_sh_run() {
    sh_banner();
    sh_prompt();

    while (1) {
        SDL_Event ev;
        if (SDL_PollEvent(&ev)) {
            if (ev.type == SDL_KEYUP || ev.type == SDL_KEYDOWN) {
                const char *res = term->keypress(handle_key(&ev));
                if (res) {
                    sh_handle_cmd(res);
                    sh_prompt();
                }
            }
        }
        refresh_terminal();
    }
}
