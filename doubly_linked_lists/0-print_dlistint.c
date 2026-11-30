#include <stdio.h>
#include "lists.h"

/**
 * print_dlistint - affiche TOUS les éléments de dlistint_t list
 * @h: Pointeur qui indique l'adresse de la tete de la double liste chainée
 *
 * Return: the number of nodes in the list
 */

size_t print_dlistint(const dlistint_t *h)
{
	size_t count;
	/**
	 * ici le code, initialise le compteur a zéro, parcours la liste jsuqu'
	 * a atteindre NULL, affiche le nombre stocké dans la node, incrémente
	 * le compteur pour chaque node visitée, déplace le poionter jusqu'a la
	 * node suivante dans la liste.
	 * AFFICHE le nombre de nodes parcourues.
	 */

	count = 0;
	while (h != NULL)

	{
		printf("%d\n", h->n);
		count++;
		h = h->next;
	}
	return (count);
}
