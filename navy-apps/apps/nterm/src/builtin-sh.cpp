#include <SDL.h>
#include <nterm.h>
#include <stdarg.h>
#include <unistd.h>

static int cmd_help(char *);
static int cmd_echo(char *);

static struct {
    const char *name;
    const char *shortIntro;
    const char *description;
    const char *man;
    int (*handler)(char *);
} cmd_table[] = {
    {"help", "help [-dms] [mode ...]",
     "Display information about builtin commands.", "No entry", cmd_help},
    {"echo", "echo [-neE] [args ...]",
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
    char *str = strtok((char *)_cmd, "\n");
    char *cmd_end = (char *)str + strlen(str);
    char *cmd = strtok((char *)str, " ");
    if (NULL == cmd)
        return;

    char *args = cmd + strlen(cmd) + 1;
    if (args >= cmd_end) {
        args = NULL;
    }

    int i;
    for (i = 0; NR_CMD > i; i++) {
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

static int cmd_help(char *args) {
    char *arg = strtok(NULL, " ");
    int i;
    if (NULL == arg) {
        for (i = 0; i < NR_CMD; i++) {
            sh_printf("%s\n", cmd_table[i].shortIntro);
        }
    } else {
        sh_printf("Not support yet.\n");
    }
    return 0;
}

static int cmd_echo(char *args) {
    char *arg = strtok(NULL, " ");
    sh_printf("%s\n", arg);
    return 0;
}
