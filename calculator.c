#include <stdio.h>

double add(double a, double b)
{
	return a + b;
}

double subtract(double a, double b)
{
	return a - b;
}

double multiply(double a, double b)
{
	return a * b;
}

double divide(double a, double b)
{
	return a / b;
}

int main(void)
{
	double num1, num2, result;
	char operator;

	printf("첫 번째 숫자를 입력하세요: ");
	scanf("%lf", &num1);

	printf("연산자를 입력하세요 (+, -, *, /): ");
	scanf(" %c", &operator);

	printf("두 번째 숫자를 입력하세요: ");
	scanf("%lf", &num2);

	switch (operator) {
	case '+':
		result = add(num1, num2);
		break;
	case '-':
		result = subtract(num1, num2);
		break;
	case '*':
		result = multiply(num1, num2);
		break;
	case '/':
		if (num2 == 0) {
			printf("오류: 0으로 나눌 수 없습니다.\n");
			return 1;
		}
		result = divide(num1, num2);
		break;
	default:
		printf("오류: 잘못된 연산자입니다.\n");
		return 1;
	}

	printf("결과: %.2lf %c %.2lf = %.2lf\n", num1, operator, num2, result);

	return 0;
}
