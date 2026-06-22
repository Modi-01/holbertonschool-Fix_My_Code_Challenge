#include "lists.h"

/**
 * delete_dnodeint_at_index - deletes the node at index of a dlistint_t list
 * @head: pointer to the head of the list
 * @index: index of the node to delete
 *
 * Return: 1 if it succeeded, -1 if it failed
 */
int delete_dnodeint_at_index(dlistint_t **head, unsigned int index)
{
	dlistint_t *original_head;
	unsigned int i;

	if (head == NULL || *head == NULL)
		return (-1);

	original_head = *head;

	for (i = 0; i < index; i++)
	{
		if (*head == NULL)
		{
			*head = original_head;
			return (-1);
		}

		*head = (*head)->next;
	}

	if (*head == NULL)
	{
		*head = original_head;
		return (-1);
	}

	if ((*head)->prev != NULL)
		(*head)->prev->next = (*head)->next;
	else
		original_head = (*head)->next;

	if ((*head)->next != NULL)
		(*head)->next->prev = (*head)->prev;

	free(*head);
	*head = original_head;

	return (1);
}
