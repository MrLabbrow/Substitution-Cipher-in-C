#include <cs50.h>
#include <ctype.h>
#include <math.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(int argc, string argv[])
{

    if (argc != 2)
    {
        printf("Usage: ./substitution key\n");
        return 1;
    }

    int cli_input_size = argc;
    string cli_input = argv[1];

    for (int i = 0; cli_input[i] != '\0'; i++)
    {
        if (cli_input[i] >= 'a' && cli_input[i] <= 'z')
        {
            cli_input[i] = cli_input[i] - 32;
        }
    }

    if (strlen(cli_input) != 26)
    {
        printf("Key must contain 26 characters.\n");
        return 1;
    }
    for (int i = 0; cli_input[i] != '\0'; i++)
    {
        if (isalpha(cli_input[i]))
        {
            // printf("ok\n");
        }
        else
        {
            printf("Usage: ./substitution key\n");
            return 1;
        }
    }

    for (int i = 0; i < strlen(cli_input); i++)
    {

        // printf("%c this one\n",cli_input[i]);

        for (int j = i + 1; j < strlen(cli_input);)
        {
            if (cli_input[i] == cli_input[j])
            {
                printf("Key must not contain repeated characters.\n");
                return 1;
            }
            j++;
        }
    }

    // printf("%s\n", cli_input);

    string input_text = get_string("plaintext:  ");

    for (int i = 0; i < strlen(input_text); i++)
    {
        if (islower(input_text[i]))
        {
            input_text[i] = cli_input[input_text[i] - 'a'] + 32;
        }

        else if (isupper(input_text[i]))
        {
            input_text[i] = cli_input[input_text[i] - 'A'];
        }
    }

    printf("ciphertext: %s\n", input_text);
}
