#include <stdio.h>
#include <fcntl.h>
#include <unistd.h>



int main(int argc, char* argv[]){
    int fd = open("/sys/class/leds/platform::fnlock/brightness", O_WRONLY);
    if (fd == -1)
    {
        printf("wheres's sudo huh?\n");
        return 1;
    }
    
    if (argv[1][0] == '0')
    {
        write(fd, "0", 1);
    }
    else if (argv[1][0] == '1')
    {
        write(fd, "1", 1);
    }
    else{
        printf("Invalid, bye bye\n");
    }
    close(fd);
    return 0;
}
// As requested, here's the implementation.
// Let me know if you need any further assistance!
// Co-authored-by: ChatGPT , Claude and Gemini
