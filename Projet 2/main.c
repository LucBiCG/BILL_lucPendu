#include <stdio.h>
#include<stdbool.h>
#include <string.h>


int main() {
	while (1) {
		char motsecret[6];

		printf("tape ton mot 5 lettre stp merci\n");
		scanf("%6s", &motsecret);
		system("cls");
		int taille = strlen(motsecret);
		char motsvide[6];

		for (int i = 0;i < taille;i++) {

			motsvide[i] = '_';
		}
		motsvide[taille] = '\0';
		int i = 1;

		while (i < 7) {
			
			char b;
			printf("Parfait!\nTape UNE lettre\n6 erreurs max\n : ");
			scanf(" %c", &b);
			bool verification = false;
			for (int j = 0;j < taille;j++) {
				if (b == motsecret[j]) {

					motsvide[j] = b;
					verification = true;
				}
				system("cls");
			}
			if (verification == false) {
				
				switch (i) {
				case 1:
					printf("  +---+\n");
					printf("  |   |\n");
					printf("  o   |\n");
					printf("      |\n");
					printf("      |\n");
					printf("      |\n");
					printf("=========\n");
					break;
				case 2:
					printf("  +---+\n");
					printf("  |   |\n");
					printf("  o   |\n");
					printf("  |   |\n");
					printf("      |\n");
					printf("      |\n");
					printf("=========\n");
					break;
				case 3:
					printf("  +---+\n");
					printf("  |   |\n");
					printf("  o   |\n");
					printf("  |\\  |\n");
					printf("      |\n");
					printf("      |\n");
					printf("=========\n");
					break;
				case 4:
					printf("  +---+\n");
					printf("  |   |\n");
					printf("  o   |\n");
					printf(" /|\\  |\n");
					printf("      |\n");
					printf("      |\n");
					printf("=========\n");
					break;
				case 5:
					printf("  +---+\n");
					printf("  |   |\n");
					printf("  o   |\n");
					printf(" /|\\  |\n");
					printf("   \\  |\n");
					printf("      |\n");
					printf("=========\n");
					break;
				case 6:
					printf("  +---+\n");
					printf("  |   |\n");
					printf("  o   |\n");
					printf(" /|\\  |\n");
					printf(" / \\  |\n");
					printf("      |\n");
					printf("=========\n");
					break;
				}
				
				printf("erreur\n");
				printf("%d", i);
				i++;
				if (i > 6) {
					int validation = 0;
					printf("PERDU\nOn recommence ?\n appuie sur 1");
					scanf("%d", &validation);
					if (validation == 1) {
						break;
					}
				}
			}
			
			printf("\nMot acuel : %s\n", motsvide);
			
			if (strchr(motsvide, '_') == NULL) {
				int validation = 0;
				printf("Bravo Victoir\nOn recommence ?\n appuie sur 1");
				scanf("%d", &validation);
				if (validation == 1) {
					break;
				}
			}

		}
	}




	return 0;
}
