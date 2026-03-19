#include <stdio.h>

int main()
{
    int frames, pages, i, j, k, faults = 0, least, pos;

    printf("Enter number of frames: ");
    scanf("%d", &frames);

    printf("Enter number of pages: ");
    scanf("%d", &pages);

    int ref[pages], frame[frames], time[frames], counter = 0;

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
                counter++;
                time[j] = counter;
                found = 1;
                break;
            }
        }

        if(found == 0)
        {
            least = time[0];
            pos = 0;

            for(j = 1; j < frames; j++)
            {
                if(time[j] < least)
                {
                    least = time[j];
                    pos = j;
                }
            }

            frame[pos] = ref[i];
            counter++;
            time[pos] = counter;
            faults++;
        }

        printf("Frames: ");
        for(k = 0; k < frames; k++)
            printf("%d ", frame[k]);

        printf("\n");
    }

    printf("Total Page Faults = %d\n", faults);
}
