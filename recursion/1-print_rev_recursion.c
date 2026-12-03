#include "main.h"

/**
 * _print_rev_recursion - affiche une chaine de caracteres a l'envers
 * @s: pointeur vers la chaine de caracteres a afficher
 */

void _print_rev_recursion(char *s)
{
	/* Cas de base : fin de chaine atteinte, on remonte */
	if (*s == '\0')
	{
		return;
	}
	/* on va jusqu'a bout de la chaine avant d'afficher */
	_print_rev_recursion(s + 1);
	_putchar(*s);
}
