#include <ctype.h>
#include <cs50.h>
#include <math.h>
#include <stdio.h>
#include <string.h>

int count_letters(string text);
int count_words(string text);
int count_sentences(string text);

int main(void)
{
    //tanya ke user
    string text = get_string("Text: ");

    // menghitung jumlah huruf, kata dan kalimat dari user
    int letters = count_letters(text);
    int words = count_words(text);
    int sentences = count_sentences(text);

    float L = (float) letters / words * 100;
    float S = (float) sentences / words * 100;
    float index = 0.0588 * L - 0.296 * S - 15.8;  //menghitung coleman-liau index

    //untuk ngecek tingkat pembaca
    if (index < 1)
    {
        printf("Before Grade 1\n");
    }
    else if (index >= 16)
    {
        printf("Grade 16+\n");
    }
     else
    {
        printf("Grade %d\n", (int) round(index));
    }
}

int count_letters(string text)
{
     int letters = 0;
    for (int i = 0, len = strlen(text); i < len; i++)
    {
        if (isalpha(text[i])) //untuk ngecek apakah karakter tersebut termasuk alphabet
        {
            letters++;
        }
    }
    return letters;
}

int count_words(string text)
{
   int words = 1; //dari 1 karena untuk menghitung kata pertama 
    for (int i = 0, len = strlen(text); i < len; i++)
    {
        if (isspace(text[i]))
        {
            words++;
        }
    }
    return words;
}

int count_sentences(string text)
{
    int sentences = 0;
    for (int i = 0, len = strlen(text); i < len; i++)
    {
        if (text[i] == '.' || text[i] == '!' || text[i] == '?') //untuk menandakan bahwa teks berakhir sehingga jumlah kalimat dapat bertambah
        {
            sentences++;
        }
    }
    return sentences;
}
