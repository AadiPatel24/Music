#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "../include/givenA3.h"

void playPlayList (A3Song *headLL) {
	A3Song *currentLL = headLL;
	// Loops throught the entire linked list
	while (currentLL != NULL) {
		// Prints all the info from the song
		printf("Song ID: %d\n", currentLL->songId);
    		printf("Song Name: %s\n", currentLL->songName);
    		printf("Notes:\n");

    		for (int i = 0; i < 20; i++) {
        		printf("%s.", currentLL->songNotes[i]);
    		}

    		printf("%s\n\n", currentLL->songNotes[20]);
		// Goes to next song
		currentLL = currentLL->nextSong;
	}
}
