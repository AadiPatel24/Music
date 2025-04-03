#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "../include/givenA3.h"

int playSongGivenId (A3Song *headLL, int givenSongId) {

	A3Song *currentLL = headLL;
	// Loops through the linked list
	while (currentLL != NULL) {
		// If the current song has the givenSongId then prints it out
		if (currentLL->songId == givenSongId) {
			printf ("\nSong Id: %d\n", currentLL->songId);
			printf ("Song Name: %s\n", currentLL->songName);
			printf ("Song Notes:\n");
			for (int i = 0; i < 20; i++) {
				printf ("%s.", currentLL->songNotes[i]);
			}
			printf ("%s\n\n", currentLL->songNotes[20]);
			return 1;
		}
		// Else goes to next song
		else {
			currentLL = currentLL->nextSong;
		}
	}
	// Returns -1 if no song found
	return -1;
}
