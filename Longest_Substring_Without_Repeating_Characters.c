#include <stdio.h>
#include <string.h>

int lengthOfLongestSubstring(char *s)
{
    int n = strlen(s);
    int i, j;
    int maxLen = 0;
    int present[256] = {0};

    i = 0;
    for (j = 0; j < n; j++)
    {
        char ch = s[j];

        while (present[ch])
        {
            present[(unsigned char)s[i]] = 0;
            i++;
        }

        present[ch] = 1;

        int currentLen = j - i + 1;
        if (currentLen > maxLen)
            maxLen = currentLen;
    }

    return maxLen;
}