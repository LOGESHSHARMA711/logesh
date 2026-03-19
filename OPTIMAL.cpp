#include <stdio.h>

int main()
{
    int frames, pages, i, j, k, faults = 0, pos, farthest;

    printf("Enter number of frames: ");
    scanf("%d", &frames);

    printf("Enter number of pages: ");
    scanf("%d", &pages);

    int ref[pages], frame[frames];

    printf("Enter reference string:\n");
    for(i = 0; i < pages; i++)
        scanf("%d", &ref[i]);

    for(i = 0; i < frames; i++)
        frame[i] = -1;

    for(i = 0; i < pages; i++)
    {
        int found = 0;

        for(j = 0; j < frames; j++)
        {
            if(frame[j] == ref[i])
            {
                found = 1;
                break;
            }
        }

        if(found == 0)
        {
            pos = -1;
            farthest = i;

            for(j = 0; j < frames; j++)
            {
                int k;
                for(k = i + 1; k < pages; k++)
                {
                    if(frame[j] == ref[k])
                        break;
                }

                if(k > farthest)
                {
                    farthest = k;
                    pos = j;
                }
            }

            if(pos == -1)
                pos = 0;

            frame[pos] = ref[i];
            faults++;
        }

        printf("Frames: ");
        for(k = 0; k < frames; k++)
            printf("%d ", frame[k]);

        printf("\n");
    }

    printf("Total Page Faults = %d\n", faults);
}
