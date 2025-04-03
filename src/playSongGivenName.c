#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "../include/givenA3.h"

int playSongGivenName (A3Song *headLL, char givenSongName[MAX_LENGTH]) {
	// This properly formats the given songName because it has a \n at the end which wouldnt allow us to search properly
	givenSongName[strcspn(givenSongName, "\n")] = '\0';

	A3Song *currentLL = headLL;
	// Loops through the entire linked list
	while (currentLL != NULL) {
		// If current songs name is the same is givenSongName with case-insensitivity than prints song
		if (strcasecmp(currentLL->songName, givenSongName) == 0) {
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
