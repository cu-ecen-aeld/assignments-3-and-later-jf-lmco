
#include <sys/types.h>
#include <sys/stat.h>
#include <unistd.h>
#include <stdio.h>
#include <fcntl.h>
#include <errno.h>
#include <string.h>
#include <syslog.h>

int main(size_t argc, char* args[]) {
    openlog(NULL, 0, LOG_USER);
    if (argc < 3) {
        fprintf(stderr, "Usage: Usage writer <filename> <text>\n");
        syslog(LOG_ERR, "Invalid number of arguments: %zu", argc);
        return 1;
    }
    int fd = open(args[1], O_WRONLY | O_CREAT | O_TRUNC, S_IRWXU | S_IRWXG | S_IRWXO);
    if (fd == -1) {
        const int err = errno;
        perror("Error opening file :");
        syslog(LOG_ERR, "Error opening file: \"%s\" %s", args[1], strerror(err));
        return 1;
    }
    printf("Writing %s to %s\n", args[2], args[1]);
    ssize_t len_written = write(fd, args[2], strlen(args[2]));
    if (len_written != strlen(args[2])) {
        syslog(LOG_ERR, "Wrong number of bytes written, expected %zu got %zd", strlen(args[2]), len_written);
        return 1;
    }
    close(fd);
}
