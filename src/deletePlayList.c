#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "../include/givenA3.h"

void deletePlayList (A3Song **headLL) {
	// Deletes and frees everything in the linked list
	while (*headLL != NULL) {
		A3Song *temp = *headLL;
		*headLL = temp->nextSong;
		free(temp);
	}
	*headLL = NULL;
}
