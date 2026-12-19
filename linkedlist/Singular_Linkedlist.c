#include <stdio.h>
#include <stdlib.h>

struct Node {
	int data;
	struct Node *next;
};

typedef struct Node node_t;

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

void freeLinkedlist(node_t *ptr){
	while(ptr != NULL){
		node_t *next = ptr->next;
		free(ptr);
		ptr = next;
	}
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
	

	printLinkedlist(head);
	freeLinkedlist(head);


	return 0;
}
