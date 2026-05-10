#include <cs50.h>
#include <stdio.h>
#include <string.h>
#include <math.h>

void liau(string s);
int main(void)
{
    string x = get_string("What's your text? : ");
    liau(x);
}

void liau(string s)
{
    // coleman liau index
    //index = 0.0588 * L - 0.296 * S - 15.8
    //no. of words - DONE
    int words = 1;
    int length = strlen(s);
    string space = " ";

    for (int i = 0 ; i < length ; i++)
    {
        if (s[i] == ' ')
        {
            words++;
        }
    }
    // No. of letters per 100 words:
    int letters = 0;
    for (int j = 0 ; j<length ; j++)
    {
        if ((s[j] >= 65 && s[j]<=90) || (s[j] >=97 && s[j] <=122))
        {
            letters++;
        }
    }
    //no. of sentences
    int sentences = 0;

    for (int k = 0 ; k<length ; k++)
    {
        if (s[k] == '.' || s[k] == '!' || s[k] == '?')
        {
            sentences++;
        }
    }
    float L = ((float)letters / (float)words) * 100.0;
    float S = ((float)sentences / (float)words) * 100.0;

    float index = 0.0588 * L - 0.296 * S - 15.8;
    if (index<1)
    {
        printf("Before Grade 1\n");
    }
    else if (index > 16)
    {
        printf("Grade 16+\n");
    }
    else
    {
        printf("Grade %.0f\n",index);
    }


}

