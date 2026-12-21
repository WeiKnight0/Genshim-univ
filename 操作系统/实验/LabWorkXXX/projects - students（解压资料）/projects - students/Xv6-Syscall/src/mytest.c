#include "types.h"
#include "user.h"
#include "fcntl.h"

int main(int argc, char *argv[]) {
    char buffer[100];
    int fd, n;

    if (argc < 2) {
        printf(2, "Usage: read_test <filename>\n");
        exit();
    }

    // 打开文件
    fd = open(argv[1], O_RDONLY);
    // if (fd < 0) {
    //     printf(2, "read_test: cannot open %s\n", argv[1]);
    //     exit();
    // }

    // 读取文件内容
    n = read(fd, buffer, sizeof(buffer));
    if (n < 0) {
        printf(2, "read_test: read error\n");
        // close(fd);
        // exit();
    }

    int count=getreadcount();
    printf(1,"\nreadcount=%d----\n\n",count);

    // 打印读取的内容
    printf(1, "Read %d bytes from %s:\n%s\n", n, argv[1], buffer);

    // 关闭文件
    close(fd);
    exit();
}