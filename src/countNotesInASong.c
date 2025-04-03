#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "../include/givenA3.h"

int countNotesInASong (A3Song *headLL, int givenSongId, char whichNote[4]) {

	A3Song *currentLL = headLL;
	// Loops through entire linked list
	while (currentLL != NULL) {
		// If current song id is the same as givenSongId than checks its notes
		if (currentLL->songId == givenSongId) {
			int count = 0;
			// goes through all the notes and counts the number of times whichNote appears
			for (int i = 0; i < 21; i++) {
				if (strcmp(currentLL->songNotes[i], whichNote) == 0) {
					count++;
				}
			}
			// returns amount of occurences
			return count;
		}
		else {
			currentLL = currentLL->nextSong;
		}
	}
	// Returns -1 if no song found
	return -1;
}

