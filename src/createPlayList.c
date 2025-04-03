#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <stdbool.h>
#include "../include/givenA3.h"

int createPlayList (A3Song ** headLL, char fileName[MAX_LENGTH]) {
	// Opens the file in read mode
	FILE *fptr = fopen (fileName, "r");

	if (fptr == NULL) {
		return -1;
	}
	// Reads the first line of the file and doesnt store it anywhere because its just the format
	fscanf(fptr, "%*[^\n]\n");

	// Variable to keep count of number of songs added
	int count = 0;
	// loops until the end of the file
	while (true) {
		// allocates memory and initializes the new song struct
		A3Song *newSong = calloc(1, sizeof(A3Song));

		// reads in name of song, if not then frees the new song struct and breaks out of the loop singifying that the file is finished
		if (fscanf (fptr, "%25[^,],", newSong->songName) != 1) {
			free(newSong);
			break;
		}
		// Gets a random valid Id
		int id = strlen(newSong->songName) + (rand() % 1000) + 1;
		A3Song *travLL = *headLL;
		// Validates the id as unique
		while (travLL != NULL) {
			if (travLL->songId == id) {
				id = rand();
				travLL = *headLL;
			}
			else {
				travLL = travLL->nextSong;
			}
		}

		newSong->songId = id;

		//reads in all the notes and stores them properly
		for (int i = 0; i < 20; i++) {
			fscanf (fptr, "%4[^,],", newSong->songNotes[i]);
		}
		fscanf (fptr, "%4[^\n]\n", newSong->songNotes[20]);

		// Adds song to the end of linked list (Playlist)
		if (count == 0) {
			*headLL = newSong;
		}
		else {
			A3Song *currentLL = *headLL;
			while (currentLL->nextSong != NULL) {
				currentLL = currentLL->nextSong;
			}
			currentLL->nextSong = newSong;
		}
		count++;
	}
	// Closes file and returns count
	fclose(fptr);
	return count;
}
