#include "mp3.h"

void view_mp3(char *filename)
{
    FILE *fp = fopen(filename, "r");
    int comment_found = 0;

    if (fp == NULL)
    {
        printf(RED "ERROR: Unable to open file : %s\n\n" RESET, filename);
        return;
    }

    /* Step 1: Check ID3 */
    char tag[3];
    fread(tag, 1, 3, fp);

    if (strncmp(tag, "ID3", 3) != 0)
    {
        printf(RED "ERROR: Not a valid ID3 file\n\n" RESET);
        fclose(fp);
        return;
    }

    /* Step 2: Check version */
    unsigned char version[2];
    fread(version, 1, 2, fp);

    if (version[0] != 3)
    {
        printf(RED "ERROR: Unsupported ID3 version\n\n" RESET);
        fclose(fp);
        return;
    }

    printf(YELLOW "---- MP3 TAG DETAILS ----\n" RESET);

    /* Step 3: Skip ID3 header */
    fseek(fp, 10, SEEK_SET);

    /* Step 4: Read frames continuously */
    while (1)
    {
        char frame_id[5] = {0};

        /* If we cannot read frame ID, stop */
        if (fread(frame_id, 1, 4, fp) != 4)
            break;

        unsigned char size_bytes[4];
        fread(size_bytes, 1, 4, fp);

        int frame_size =
            (size_bytes[0] << 24) |
            (size_bytes[1] << 16) |
            (size_bytes[2] << 8) |
            size_bytes[3];

        fseek(fp, 2, SEEK_CUR); // skip flags

        /* Stop if invalid frame */
        if (frame_size <= 0)
            break;

        char *data = malloc(frame_size + 1);
        fread(data, 1, frame_size, fp);
        data[frame_size] = '\0';

        if (strcmp(frame_id, "TIT2") == 0)
            printf(WHITE "Title  : %s\n" RESET, data + 1);

        else if (strcmp(frame_id, "TPE1") == 0)
            printf(WHITE "Artist : %s\n" RESET, data + 1);

        else if (strcmp(frame_id, "TALB") == 0)
            printf(WHITE "Album  : %s\n" RESET, data + 1);

        else if (strcmp(frame_id, "TYER") == 0)
            printf(WHITE "Year   : %s\n" RESET, data + 1);

        else if (strcmp(frame_id, "TCON") == 0)
            printf(WHITE "Genre  : %s\n" RESET, data + 1);

        else if (strcmp(frame_id, "COMM") == 0)
        {
            if (strlen(data + 4) == 0)
                printf(WHITE "Comment : <Empty>\n\n" RESET);
            else
                printf(WHITE "Comment : %s\n\n" RESET, data + 4);

            comment_found = 1;
        }

        free(data);
    }

    fclose(fp);
}
