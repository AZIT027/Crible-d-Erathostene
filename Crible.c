#include <stdio.h>

int main() {
    int n,i,j;

    printf("Entrer le nombre n:");
    // Vérification simple du succès de la lecture
    if (scanf("%d",&n) != 1 || n < 2) {
        printf("Saisie invalide.\n");
        return 1;
    } 

    printf("Les nombres premiers entre 2 et %d :\n",n); // Ajout d'un retour à la ligne pour la clarté

    // Le nombre 2 est le premier nombre premier et est un cas spécial (pair)
    if (n >= 2) {
        printf("2\n");
    }

    // Boucle externe: itère sur tous les nombres impairs de 3 à n
    for (i = 3; i <= n; i += 2) { 
        // Supposons que 'i' est premier jusqu'à preuve du contraire
        int est_premier = 1; //Utilisation d'un drapeau local, réinitialisé pour chaque nouveau nombre 'i'
        
        // Boucle interne : teste la divisibilité de 'i' par les nombres impairs de 3 jusqu'à sqrt(i)
        // On vérifie uniquement les diviseurs impairs à partir de 3.
        for (j = 3; j * j <= i; j += 2) { 
            if (i % j == 0) { // Si 'i' est divisible par 'j' (i.e., i n'est PAS premier)
                est_premier = 0; // Mettre le drapeau à 0
                break; // Arrêter immédiatement la boucle interne (pas besoin de tester les autres diviseurs)
            }
        }
        
        //Afficher si le drapeau est toujours à 1
        if (est_premier == 1) {
            printf("%d\n", i);
        }
    }
    
    return 0;
}