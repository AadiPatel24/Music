#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "../include/givenA3.h"

int deleteASongGivenId (A3Song **headLL, int givenSongId) {

	A3Song *currentLL = *headLL;
	// If the song needing to be deleted is the head than sets the head to the next and frees the old head
	if (currentLL->songId == givenSongId) {
		*headLL = currentLL->nextSong;
		free(currentLL);
	}
	// Else finds the song and deletes it in the same way as above
	while (currentLL->nextSong != NULL) {
		if (currentLL->nextSong->songId == givenSongId) {
			A3Song *temp = currentLL->nextSong;
			currentLL->nextSong = currentLL->nextSong->nextSong;
			free(temp);
			return 1;
		}
		else {
			currentLL = currentLL->nextSong;
		}
	}
	// Returns -1 if no song found/deleted
	return -1;
}
