#include <stdlib.h>
#include <string.h>
#include "session.h"

session_t *session_create(const char *id, unsigned int uid, const unsigned char *data, size_t data_len)
{
	session_t *s;
	/*si id est NULL ou data_len > 0 ou data = NULL, on refuse tout au lieu de planter le programme*/
	if (!id || (data_len > 0 && !data))
		return (NULL);


	s = (session_t *)malloc(sizeof(*s));

	if (!s)
		return (NULL);
	/**
	 * au lieu de pointer sur un le tampon temporaire, on lui achete sa mémoire avec malloc et on strcopy
	 * +1 pour le \0
	 */
	s->id = malloc(strlen(id) + 1);
	if (!s->id)
	{
		free(s);
		return (NULL);
	}
	strcpy(s->id, id);


	s->uid = uid;

	if (data_len > 0) {
		s->data = (unsigned char *)malloc(data_len);
		/**ici si le malloc échoue, on avait déja alloué s->id et s, donc on les libère
		 * tous les deux, pour éviter une fuite mémoire
		 */
		if (!s->data)
		{
			free(s->id);
			free(s);
			return (NULL);
		}
		memcpy(s->data, data, data_len);
		s->data_len = data_len;
	} else {
		s->data = NULL;
		s->data_len = 0;
	}

	return s;
}

int session_set_data(session_t *s, const unsigned char *data, size_t data_len)
{
	unsigned char *tmp;

	if (!s)
		return 0;

	if (data_len == 0) {
		free(s->data);
		s->data = NULL;
		s->data_len = 0;
		return 1;
	}

	tmp = (unsigned char *)realloc(s->data, data_len);
	s->data = tmp;

	if (!s->data) {
		s->data_len = 0;
		return 0;
	}

	memcpy(s->data, data, data_len);
	s->data_len = data_len;
	return 1;
}

void session_destroy(session_t *s)
{
	if (!s)
		return;

	free(s->id);

	free(s->data);
	free(s);
}
