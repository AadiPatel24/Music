#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "../include/givenA3.h"

bool addNewSong (A3Song ** headLL, int beginOrEnd) {
	// Allocates memory to the struct and initializes it
	A3Song *newSong = calloc(1, sizeof(A3Song));

	// This clears the input buffer
	int c;
    	while ((c = getchar()) != '\n' && c != EOF);
	// Gets the song name from the user
	char songName[MAX_LENGTH];
	printf ("Song Name: ");
	fgets(songName, MAX_LENGTH, stdin);
	// gets rid of the \n from the end of the name so that we can search for it later properly
	songName[strcspn(songName, "\n")] = '\0';
	// sets it to the song name in the struct
	strcpy (newSong->songName, songName);

	// Finds a unique id and sets it as the song id
	int id = strlen(newSong->songName) + (rand() % 1000) + 1;
	A3Song *travLL = *headLL;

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
	// Randomly generates the notes of the song
	for (int i = 0; i < 21; i++) {
		int randNum = (rand() % 7);
		if (randNum == 0) {
			strcpy(newSong->songNotes[i], "do");
		}
		else if (randNum == 1) {
			strcpy(newSong->songNotes[i], "re");
		}
		else if (randNum == 2) {
			strcpy(newSong->songNotes[i], "mi");
		}
		else if (randNum == 3) {
			strcpy(newSong->songNotes[i], "fa");
		}
		else if (randNum == 4) {
			strcpy(newSong->songNotes[i], "sol");
		}
		else if (randNum == 5) {
			strcpy(newSong->songNotes[i], "la");
		}
		else if (randNum == 6) {
			strcpy(newSong->songNotes[i], "ti");
		}
	}
	// Adds to the begining
	if (beginOrEnd == 1) {
		newSong->nextSong = *headLL;
		*headLL = newSong;
		return true;
	}
	// Adds to the end
	else if (beginOrEnd == 2) {
		if (*headLL == NULL) {
			*headLL = newSong;
		}
		else {
			A3Song *currentLL = *headLL;
			while (currentLL->nextSong != NULL) {
				currentLL = currentLL->nextSong;
			}
			currentLL->nextSong = newSong;
		}
		return true;
	}
	return false;
}

