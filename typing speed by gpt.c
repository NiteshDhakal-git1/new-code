#include <stdio.h>
#include <string.h>
#include <time.h>

// Recursive function to count words
int countWordsRecursive(const char *str, int index, int inWord) {
    if (str[index] == '\0') {
        return 0;
    }
    if (str[index] != ' ' && str[index] != '\n' && inWord == 0) {
        return 1 + countWordsRecursive(str, index + 1, 1);
    }
    else if (str[index] == ' ' || str[index] == '\n') {
        return countWordsRecursive(str, index + 1, 0);
    }
    else {
        return countWordsRecursive(str, index + 1, 1);
    }
}

int main() {
    char reference[] = "the through without the world is ";
    char typed[500];
    time_t start, end;
    double elapsed;
    int words;

    printf("Type this sentence exactly:\n\n%s\n\n", reference);
    printf("Press Enter to start...");
    getchar(); // Wait for Enter key

    printf("\nStart typing now:\n");

    time(&start); // Start timer
    fgets(typed, sizeof(typed), stdin); // User typing
    time(&end);   // Stop timer

    elapsed = difftime(end, start); // Time in seconds
    words = countWordsRecursive(typed, 0, 0);

    double wpm = (words / elapsed) * 60.0;

    printf("\n--- Results ---\n");
    printf("You typed: %s", typed);
    printf("Words typed: %d\n", words);
    printf("Time taken: %.2f seconds\n", elapsed);
    printf("Typing speed: %.2f WPM\n", wpm);

    printf("\nPress Enter to exit...");
    getchar(); // Wait so console stays open
    return 0;
}
