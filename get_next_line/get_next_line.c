#include "get_next_line.h"

char    *get_line(char *line_read)
{
    char *line;
    int   len;
    char    *prvline;
    int     i;

    if (!line_read)
        return (NULL);
    prvline = ft_strchr(line_read, '\n');
    if (prvline)
        len = (prvline - line_read + 1);
    else    
        len = ft_strlen(line_read);
    line = malloc(len + 1);
    if (!line)
        return (NULL);
    i = 0;
    while (i < len)
    {
        line[i] = line_read[i];
        i++;
    }
    line[i] = '\0';
    return (line);
}
 static char	*trim_stash(char *stash)
{
	char	*nl;
	char	*next;

	if (!stash)
		return (NULL);
	nl = ft_strchr(stash, '\n');
	if (!nl || !*(nl + 1))
	{
		free(stash);
		return (NULL);
	}
	next = ft_strdup(nl + 1);
	free(stash);
	return (next);
}

static  char    *read_part(int fd, char *stash)
{
    char    *buff;
    ssize_t  bytes;
    char    *joined;

    bytes = 1;
    buff = malloc((size_t)BUFFER_SIZE + 1);
    if (!buff)
        return (NULL);
    while (!ft_strchr(stash, '\n') && bytes > 0)
    {
        bytes = read(fd, buff, BUFFER_SIZE);
        if (bytes < 0)
            return (free(buff), free(stash), NULL);
        if (bytes == 0)
            break;
        buff[bytes] = '\0';
        joined = ft_strjoin(stash, buff);
        free(stash);
        stash = joined;
        if (!stash)
            return (NULL);
    }
    free(buff);
    return (stash);
}
char    *get_next_line(int fd)
{
    static  char    *stash;
    char            *line;

    if (fd < 0 || BUFFER_SIZE <= 0)
        return (NULL);
    stash = read_part(fd,stash);
    if (!stash || !stash[0])
    {
        free(stash);
        stash = NULL;
        return (NULL);
    }
    line = get_line(stash);
    if (!line)
    {
        free(stash);
        stash = NULL;
        return (NULL);
    }
    stash = trim_stash(stash);
    return (line);
}
