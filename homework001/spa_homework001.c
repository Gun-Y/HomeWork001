#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>

//스탯창을 나타내줄 함수
void Printstat(int stat[])
{
	printf("=======your stat===========\n");
	printf("HP : %d\n", stat[0]);
	printf("MP : %d\n", stat[1]);
	printf("Attack : %d\n", stat[2]);
	printf("Defense : %d\n", stat[3]);
}

//스탯상자 제작하기, 배열문 사용할것.
//깐깐한 입력 검사하기, 50이하면 다시 하도록 만들기
//while, int stat[], if, else, printf, scanf, int i = 0;(while은 초기화값이 없으니까)

int main(void)
{
	//캐릭터 스탯상자 만들기, array를 반드시 이용하며, 0으로 초기화 할 것
	//Hp, Mp, Attack, Defence
	int stat[4] = { 0, };
	int i = 0;
	int menu;

	//while이 반복하는게 보임, 잘만 만지면 함축할 수 있을 것 같음

	while (1)//참일때까지 반복
	{
		printf("plz write down your Hp: ");
		scanf("%d", &stat[0]);

		if (stat[0] > 50)
		{
			break; //참이면 끝
		}

		printf("Try again\n"); //거짓이면 반복

	}

	while (1)
	{
		printf("plz write down your Mp: ");
		scanf("%d", &stat[1]);

		if (stat[1] > 50) //세미콜론 붙이지 말것
		{
			break;
		}

		printf("Try again\n");
	}

	while (1)
	{
		printf("plz write down your Attack: ");
		scanf("%d", &stat[2]);

		if (stat[2] > 50)
		{
			break;
		}

		printf("Try again\n");
	}

	while (1)
	{
		printf("plz write down your Defence: ");
		scanf("%d", &stat[3]);

		if (stat[3] > 50)
		{
			break;
		}

		printf("Try again\n");
	}

	Printstat(stat);
	//스탯창 나오는거까지의 구현

	//스탯창 관리 시스템, 메뉴판의 무한 루프
	//0번을 누르기 전까지, 계속 창이 나와야함
	//1. 0이라는 조건을 참으로 두고, 나머지 1,2,3,4,5,6을 거짓으로 둬보기
	//while, break, switch or if - esle if -else, scanf, printf

	//스탯관리 시스템2, 포션 시스템

	int Hpposion = 5;
	int Mpposion = 5;
	int MaxHp = 100;

	while (1)
	{
		printf("menu\n");
		printf("1.Hp posion, 2.Mp posion, 3.Attack 2 times, 4.Defence 2 times, 5.ability , 6.Level up, 0.Exit ");
		scanf("%d", &menu);

		switch (menu)
		{
		case 1: //use hp posion
			stat[0] += 20;
			Hpposion--;

			if (Hpposion > 0)
			{
				printf("use Hp poison: %d\n", stat[0] + 20);
				printf("remainder posion: %d\n", Hpposion);
			}

			else
			{
				printf("you don't have any posions");
			}

			break;

			//포션을 마시면 체력이 오름과 동시에 포션의 갯수가 줄어들었음

		case 2: //use mp posion
			stat[1] += 20;
			Mpposion--;
			if (Mpposion > 0)
			{
				printf("use Mp posion: %d\n", stat[1] + 20);
				printf("remainder posion: %d\n", Mpposion);
			}
			else
			{
				printf("you don't have any posions");
			}

			break;

		case 3: //*2 attack
			stat[2] += stat[2];
			printf("Attack Damage up: %d\n");
			break;

		case 4: //*2 defence
			stat[3] += stat[3];
			printf("Defence up: %d\n");
			break;

		case 5: //open stat
			Printstat(stat);
			break;

		case 6: //level up
			printf("Level up!\n");
			Hpposion++;
			Mpposion++;
			printf("Now your posion: %d\n", Hpposion, Mpposion);
			break;

		case 0: //exit
			//printf("Exit\n");
			return 0;

		default:
			printf("Please press 0~6 button\n");
			break;
		}
	}




	return 0;

}

//주말에 깔끔하게 다시 해볼것.