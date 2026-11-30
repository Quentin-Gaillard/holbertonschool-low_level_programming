#include "lists.h"

/**
 * dlistint_len - affiche le nombre d'éléments dans linked dlistint_t list
 * @h: pointeur vers la tete de la double linked liste
 *
 * Return: the number of nodes in the list
 */

size_t dlistint_len(const dlistint_t *h)
{
	size_t count;

	count = 0;
	while (h != NULL)
	{
		count ++;
		h = h->next;
	}
	return (count);
}
