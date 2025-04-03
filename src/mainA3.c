#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <stdbool.h>
#include "../include/givenA3.h"

int main () {
	// This stores the name of the file in a variable
	char fName[MAX_LENGTH] = "MusicalTunes.csv";

	// This initializes varible for menu choice and the linkedlist
	int choice = 0;
	A3Song *headLL = NULL;

	// This keeps looping until the user wants to exit
	while (choice != 9) {
		// Prints the menu
		printf ("======================================================\n1. Create a new playlist\n2. Add a new song to an existing playlist\n3. Play all songs in the given playlist\n4. Play a song from the playlist, given its id\n5. Play a song from the playlist, given its name\n6. Count the number of occurrences of a note in a given song\n7. Delete a song from the playlist, given its id\n8. Delete the entire playlist\n9. Exit\n======================================================\n");
		// Asks and takes in user input, stores whether the input is in int
		printf ("Enter your choice: ");
		int valid = scanf ("%d", &choice);
		// If not an int than asks the user again for their choice
		while (valid != 1) {
			while (getchar() != '\n');
			printf ("Invalid Type!!\n");
			printf ("======================================================\n1. Create a new playlist\n2. Add a new song to an existing playlist\n3. Play all songs in the given playlist\n4. Play a song from the playlist, given its id\n5. Play a song from the playlist, given its name\n6. Count the number of occurrences of a note in a given song\n7. Delete a song from the playlist, given its id\n8. Delete the entire playlist\n9. Exit\n======================================================\n");
			printf ("Enter your choice: ");
			valid = scanf ("%d", &choice);
		}

		// If 1 than runs createPlayList function and prints the number of songs added to the playlist
		if (choice == 1) {
			int count = createPlayList(&headLL, fName);
			printf ("Number of songs in the playlist: %d\n\n", count);
		}
		// If 2 is chosen than the following runs
		else if (choice == 2) {
			//Asks the user if they would like to add to beginning or end of playlist
			int beginOrEnd;
			printf ("Enter the value for beginOrEnd: ");
			scanf ("%d", &beginOrEnd);

			//calls the addnewSong function and stores a boolean based on if the song was added succesfully or not
			bool sOrF = addNewSong(&headLL, beginOrEnd);
			// If succesful and user chose to add to beginning than this prints
			if (sOrF && beginOrEnd == 1) {
				printf ("Song added to the beginning!\n");
			}
			// else if succesful and user chose to add to the end than this prints
			else if (sOrF && beginOrEnd == 2) {
				printf ("Song added to the end!\n");
			}
			// else not added succesfully
			else {
				printf ("\nInvalid beginOrEnd value passed!!\n\n");
			}
		}
		// If 3 calls the playPlayList function
		else if (choice == 3) {
			playPlayList(headLL);
		}
		// If 4 than following block of code runs
		else if (choice == 4) {
			// Asks the user for the id and stores it
			int givenSongId;
			printf ("Enter the id of the song you want to play: ");
			scanf ("%d", &givenSongId);
			// Calls the function playSongGivenId and stores the returned found value
			int found = playSongGivenId (headLL, givenSongId);

			// Prints this if no song found
			if (found == -1) {
				printf ("\nNo song found!!\n\n");
			}
		}
		// If 5 than following block of code runs
		else if (choice == 5) {
			// Initializes variable to store name later
			char givenSongName[MAX_LENGTH];
			// Clears input buffer
			int c;
    			while ((c = getchar()) != '\n' && c != EOF);

			// Asks the user for name and stores it
			printf ("Enter the name of the song you want to play: ");
			fgets(givenSongName, sizeof(givenSongName), stdin);
			// Calls the function playSongGivenName and stores the returned found value
			int found = playSongGivenName(headLL, givenSongName);

			// Prints this if no song found
			if (found == -1) {
				printf ("\nNo song found!!\n\n");
			}
		}
		// If 6 than runs following block of code
		else if (choice == 6) {
			// initializes variables to later use
			char whichNote[4];
			int givenSongId;

			// Asks the user for the id and stores it
			printf ("Enter the id of the song you want to count the notes in: ");
			scanf ("%d", &givenSongId);

			// Asks the user for the note and stores it
			printf ("Enter the note you want to count: ");
			scanf ("%s", whichNote);

			// Calls the countNotesInASong function and stores the returned value which is the number or occurences
			int count = countNotesInASong(headLL, givenSongId, whichNote);
			// If song not found than prints this
			if (count == -1) {
				printf ("\nSong not found!!\n\n");
			}
			// else prints number of occurences
			else {
				printf ("\nNumber of times the note appears: %d\n\n", count);
			}
		}
		// If 7 than runs the following block of code
		else if (choice == 7) {
			// Initializes variable for later use
			int givenSongId;

			// Asks the user for the id and stores it
			printf ("Enter the id of the song you want to delete: ");
			scanf ("%d", &givenSongId);

			// Calls the function deleteASongGivenId and stores the returned value
			int deleted = deleteASongGivenId(&headLL, givenSongId);

			// if returned value is -1 prints this
			if (deleted == -1) {
				printf ("\nSong not found!!\n\n");
			}
			// if returned value is 1 prints this
			else if (deleted == 1) {
				printf ("\nSong Deleted!!\n\n");
			}
		}
		// If 8 call the deletePlayList function and prints the following
		else if (choice == 8) {
			deletePlayList(&headLL);
			printf ("\nDeleting Playlist ♫♫♫\n\n");
		}
		// if 9 breaks the loop to than end the program
		else if (choice == 9) {
			break;
		}
		// else Invalid choice
		else {
			printf ("Invalid Choice!!\n");
		}
	}
	// Prints that the program is ending
	printf ("\n♫ Exiting the program ♫\n\n");
}
