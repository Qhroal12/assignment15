#define _CRT_SECURE_NO_WARNINGS

#include "ArrayStack.h"

ArrayStack* createArrayStack(int size) {
	ArrayStack* re = (ArrayStack*)malloc(sizeof(ArrayStack));
	re->data = (stackElement*)malloc(sizeof(stackElement) * size);
	re->top = -1;
	re->size = size;

	return re;
}

int destroyArrayStack(ArrayStack* s) {
	free(s->data);
	free(s);
}

int emptyArrayStack(ArrayStack* s) {
	return s->top == -1;
}

int fullArrayStack(ArrayStack* s) {
	return s->top == s->size - 1;
}

stackElement pushArrayStack(ArrayStack* s, stackElement item) {
	if (fullArrayStack(s)) {
		return 0;
	}

	s->top++;
	s->data[s->top] = item;

	return s->data[s->top];
}

stackElement popArrayStack(ArrayStack* s) {
	if (emptyArrayStack(s)) {
		return (stackElement)NULL;
	}

	stackElement temp = s->data[s->top];
	s->top--;

	return temp;
}

int printArrayStack(ArrayStack* s) {
	printf("Stack:\n");
	printf("Size: %d, Top: %d\n", s->size, s->top);
	for (int i = 0; i <= s->top; i++) {
		printf("[%d] %s\n", i, s->data[i]);
	}
}

stackElement peakArrayStack(ArrayStack* s) {

	return s->data[s->top];
}

void startStack() {

	ArrayStack* Stack = createArrayStack(10);

	int finish = 1;

	printf("1. URL 추가: URL을 입력받아 스택에 URL을 추가\n");
	printf("2. URL 제거: URL을 입력받아 스택에서 URL을 제거\n");
	printf("3. 스택 확인: 현재 스택에 저장된 URL의 마지막 값을 출력\n");

	while (finish) {

		int menu = 0;
		stackElement URL = (stackElement*)malloc(sizeof(stackElement) * 100);

		printf("입력 ");
		scanf("%d", &menu);

		switch (menu) {
		case 1:
			printf("출력 URL 입력:");
			scanf("%s", URL);
			pushArrayStack(Stack, URL);
			printf("출력 현재 창: %s\n", peakArrayStack(Stack));
			break;
		case 2:
			printf("출력 이탈: %s\n", peakArrayStack(Stack));
			popArrayStack(Stack);

			if (emptyArrayStack(Stack)) {
				printf("브라우저가 종료되었습니다.");
				destroyArrayStack(Stack);
				finish = 0;
			}
			else {
				printf("현재 창: %s\n", peakArrayStack(Stack));
			}
			break;	
		case 3:
			printf("출력 현재 창: %s\n", peakArrayStack(Stack));
			break;
		}
	}
}