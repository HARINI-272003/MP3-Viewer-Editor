#include "mp3.h"

void print_help(void)
{
    printf(YELLOW "\nUSAGE:\n" RESET);

    printf(WHITE "To view MP3 tags:\n" RESET);
    printf(WHITE "  ./a.out -v <mp3_file>\n\n" RESET);

    printf(WHITE "To edit MP3 tags:\n" RESET);
    printf(WHITE "  ./a.out -e -t <new_title>  <mp3_file>\n" RESET);
    printf(WHITE "  ./a.out -e -a <new_artist> <mp3_file>\n" RESET);
    printf(WHITE "  ./a.out -e -A <new_album>  <mp3_file>\n" RESET);
    printf(WHITE "  ./a.out -e -y <new_year>   <mp3_file>\n" RESET);
    printf(WHITE "  ./a.out -e -m <new_genre>  <mp3_file>\n" RESET);
    printf(WHITE "  ./a.out -e -c <comment>    <mp3_file>\n\n" RESET);

    printf(WHITE "For help:\n" RESET);
    printf(WHITE "  ./a.out --help\n\n" RESET);
}