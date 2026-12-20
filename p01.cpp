#include <iostream>
#include <new>
using namespace std;
struct node {
	int data;
	node *next;
};
node *makeNode ( int x){
	node *newNode = new(nothrow)node;
		if ( newNode == NULL){
			return NULL;
		}
		newNode -> data = x;
		newNode -> next = NULL;
	return newNode;
}

void pushBack ( node *&head, node *&tail, node *a){
	if ( tail == NULL){
		head = tail = a;
	}
	else{
		tail -> next = a;
		tail = a;
	}
}
void giaiphong( node *&head){
 	while ( head != NULL){
 		node *temp = head -> next;
 		delete head;
 		head = temp;
	}
 }

void inDanhsach( node *&head){
	if ( head == NULL){
		cout << "EMPTY\n";
	}
	else {
		for ( node *p = head; p != NULL; p = p -> next){
			if ( p != head ){
				cout << " ";
			}
			cout << p -> data;
		}
		cout << endl;
	}
}

void noiDanhsach ( node *&headA, node *&headB, node *&tailA, node *&tailB, node *&outHead, node *&outTail){
	outHead = NULL;
	outTail = NULL;
	node *pa = headA;
	node *pb = headB;
	while ( pa != NULL){
		node *nxtA = pa ->next;
		pa ->next = NULL;
		pushBack(outHead,outTail, pa);
		pa = nxtA;
	}
	while ( pb != NULL){
		node *nxtB = pb ->next;
		pb -> next = NULL;
		pushBack ( outHead, outTail, pb);
		pb = nxtB;
	}
	headA = NULL;
	headB = NULL;
	tailA = NULL;
	tailB = NULL;
}

int main (){
	int na, nb;
	if (!( cin >> na && cin >> nb)){
		return 0;
	}
	
	node *headA = NULL, *tailA = NULL;
	for (int i = 0; i < na; i++) {
		int v;
		cin >> v;
		node *a = makeNode(v);		if (a == NULL) {
			giaiphong(headA);
			return 1;
		}
		pushBack(headA, tailA, a);
	}

	node *headB = NULL, *tailB = NULL;
	for (int i = 0; i < nb; i++) {
		int v;
		cin >> v;
		node *b = makeNode(v);
		if (b == NULL) {
			giaiphong(headA);
			giaiphong(headB);
			return 1;
		}
		pushBack(headB, tailB, b);
	}

	node *outHead = NULL, *outTail = NULL;
	noiDanhsach(headA, headB, tailA, tailB, outHead, outTail);
	inDanhsach(outHead);
	giaiphong(outHead);
	return 0;
}
