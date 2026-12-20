#include <stdio.h>
#include <stdlib.h>

struct Node {
	int data;
	struct Node *next;
};

typedef struct Node node_t;


//function to create node of the list
node_t  *createNode(int data){
	node_t *newnode = (node_t *)malloc(sizeof(node_t));

	if(!newnode){
		fprintf(stderr, "Failed to allocate memory.\n");
		return NULL;
	}

	newnode->data = data;
	newnode->next =  NULL;

	return newnode;
}

void printLinkedlist(node_t *ptr){
	while(ptr != NULL){
		printf("%d -> ", ptr->data);
		ptr = ptr->next;
	}

	printf("NULL\n");

}


//deallocate the memory already allocated for node;
void freeLinkedlist(node_t *ptr){
	while(ptr != NULL){
		node_t *next = ptr->next;
		free(ptr);
		ptr = next;
	}
}



//delete a lst node
void deleteNode(node_t **ptr, int target){
	
	if(ptr == NULL || *ptr == NULL){
		return;
	}
	
	
	node_t *current = *ptr;
	node_t *prev = NULL;
	
	if(current->data == target){
		*ptr = current->next;
		free(current);
		return;
	}
	
	while(current != NULL && current->data != target){
		prev = current;
		current = current->next;
	}
	
	
	//return if the target doesn't exist in the list
	if(current == NULL){
		return;
	}
	
	prev->next = current->next;
	free(current);
	
	return;
}

int main(){

	node_t *head = createNode(30);
	node_t *node1 = createNode(40);
	node_t *node2 = createNode(55);
	node_t *node3 = createNode(79);
	node_t *node4 = createNode(29);
	node_t *node5 = createNode(43);

	head->next = node1;
	node1->next = node2;
	node2->next = node3;
	node3->next = node4;
	node4->next = node5;
	node5->next = NULL;

	printLinkedlist(head);
    	deleteNode(&head, 55);
    	printLinkedlist(head);
	freeLinkedlist(head);



	return 0;
}
