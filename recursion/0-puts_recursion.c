#include "main.h"

/**
 * _puts_recursion - prints a string, followed by a new line
 * @s: pointer to the string to print
 */

void _puts_recursion(char *s)
{
	/* Cas de base : fin de chaine atteinte */
	if (*s == '\0')
	{
		_putchar('\n');
		return;
	}
	/* Affiche le caractere actuel puis passe au suvant */
	_putchar(*s);
	_puts_recursion(s + 1);
}
