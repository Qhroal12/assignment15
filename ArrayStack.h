#include <stdio.h>
#include <stdlib.h>

typedef char* stackElement;

typedef struct arrayStack {
	stackElement* data;
	int top;
	int size;
} ArrayStack;

extern ArrayStack* createArrayStack(int size);
extern int destroyArrayStack(ArrayStack* s);
extern stackElement pushArrayStack(ArrayStack* s, stackElement item);
extern stackElement popArrayStack(ArrayStack* s);
extern int emptyArrayStack(ArrayStack* s);
extern int fullArrayStack(ArrayStack* s);
extern int printArrayStack(ArrayStack* s);
extern stackElement peakArrayStack(ArrayStack* s);

extern void startStack();

