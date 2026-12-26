
//NAME: MAHNOOR GHULAM MUHAMMAD
//ROLL NO: 0091
//SECTION : A3


		   //TASK 01
/*
#include<iostream>
using namespace std;
int main()
{
	int size;
	int col;
	int row;
	cout << "enter the size:";
	cin >> size;
	if (size <= 0)
	{
		cout << "invalid the size";

	}
	for (int row = 1;row <= size;row++)
	{
		for (int col = 1;col <= size;col++)
		{
			cout << "*" << "";


		}
		cout << endl;

	}
	return 0;
}
*/



//TASK 02
/*
#include<iostream>
using namespace std;
int main()
{
	int rows;
	int row;
	int col;
	cout << "enter the num of rows:";
	cin >> rows;
	if (rows <= 0)
	{
		cout << "invalid the rows";

	}
	for (int row = 1;row <= rows;row++)
	{
		for (int col = 1;col <= row;col++)
		{
			cout << col << "";
		}
		cout << endl;

	}
	return 0;
}
*/


//TASK 03

/*
#include<iostream>
using namespace std;
int main()
{
	int size;
	int col;
	int row;
	int pro;
	int cell = 0;
	cout << "enter the size:";
	cin >> size;
	if (size <= 0)
	{
		cout << "invalid the size";

	}
	for (int row = 1;row <= size;row++)
	{
		for (int col = 1;col <= size;col++)
		{

			pro = row * col;
			cout << pro << "";
			cell++;

		}
		cout << endl;

	}
	cout << "cells printed:" << cell;
	return 0;

}
*/


//task 04
/*
#include<iostream>
using namespace std;
int main()
{
	int rows;
	int row;
	int spaces;
	int star;
	cout << "enter the rows:";
		cin >> rows;
		if (rows <= 0)
		{
			cout << "invalid the rows";
		}
		else
		{

			for (int row = 1;row <= rows;row++)
			{
				for (int space = 1;space <= (rows - row);space++)
				{
					cout << " ";
				}
					for (int star = 1;star <= (2 * row - 1);star++)
					{
						cout << "*";
					}


				cout << endl;



			}
		}
		return 0;

}
*/



//TASK 05
/*
#include<iostream>
using namespace std;
int main()
{
	int rows;
	int row;
	int col;
	cout << "enter the num of rows:";
		cin >> rows;
		if (rows <= 0)
		{
			cout << "invalid the rows";

		}
		else
		{
			for (int row = rows;row >= 1;row--)
			{
				col = 1;

				while (col <= row)
				{
					cout << "* ";
					col++;
				}

				cout << endl;
			}
		}

return 0;
}
*/


//TASK 06
/*
#include<iostream>
using namespace std;
int main()
{
	int num;
	int sq;
	int cube;
	char again;
	do
	{
		do
		{
			cout << "enter the num(1-10):";
			cin >> num;
			if (num < 1 || num > 10)
			{
				cout << "invalid the num";
			}


		}
		while (num<1||num>10);
		sq = num * num;
		cube = num * num * num;
		cout << "square:" << sq << endl;
		cout << "cube:" << cube << endl;
		cout << "Do another ? (y / n) :";
		cin>>again;


	}
	while (again == 'y' || again == 'Y');
	cout << "Thank you";
	return 0;

}
*/


//TASK 07
/*
#include<iostream>
using namespace std;
int main()
{
	int count;
	int counter;
	int num;
	int temp;
	int digit;
	int digitsum;
	cout << "enter how many num:";
	cin >> count;
	if (count <= 0)
	{
		cout << "invalid the count";

	}
	for (int counter = 1;counter <= count;counter++)
	{
		cout << "“Enter number " <<counter << ":";
		cin >> num;
		if (num <= 0)
		{
			cout << "invalid the num:";

		}
		else
		{
			temp = num;
			digitsum = 0;
		}
		while (temp > 0)
		{
			digit = temp % 10;
			digitsum = digitsum + digit;
			temp = temp / 10;
		}

		cout << "Digit sum of " << num	<< " = " << digitsum << endl;


	}
return  0;
}
*/


//TASK 08
/*
#include<iostream>
using namespace std;
int main()
{
	int limit;
	int num;
	int divisor;
	int isprime;
	int primecount = 0;
	cout << "enter the limit:";
	cin >> limit;
	if (limit <= 1)
	{
		cout << "Invalid: enter a number greater than 1";

	}
	for (int num = 2;num <= limit;num++)
	{
		isprime = 1;
		for (int divisor = 2;divisor <= num - 1;divisor++)
		{
			if (num % divisor == 0)
			{
				isprime = 0;
			}
		}
		if (isprime == 1)
		{
			cout << "prime num:" << num<<endl;
			primecount++;
		}

	}
	cout << "total primes:" << primecount;
	return 0;

}
*/




//TASK 09
/*

#include<iostream>
using namespace std;
int main()
{
	int limit;
	int num;
	int counter;
	int factorial;
	cout << "enter the limit(1-12):";
	cin >> limit;
	if (limit > 0)
	{
		if (limit <= 12)
		{
			num = 1;

			while (num <= limit)
			{
				factorial = 1;
				for (counter = 1; counter <= num; counter++)
				{
					factorial = factorial * counter;
				}

				cout << num << "! = " << factorial << endl;
				num++;
			}
		}
		else
		{
			cout << "Too large: enter 12 or less";
		}
	}
	else
	{
		cout << "Invalid: limit must be 1 or more";
	}
	return 0;
}
*/


//TASK 10
/*
#include<iostream>
#include<iomanip>
using namespace std;
int main()
{
	int students;
	int subjects;
	int student;
	int subject;
	int marks;
	int topperno = 0;
	double total;
	double avg;
	double toppertotal = 0;
	cout << "enter the num of students:";
	cin >> students;
	cout << "enter the num of subjects :";
	cin >> subjects;
	if (students <= 0 || subjects <= 0)
	{
		cout << "invalid the input";

	}
	else
	{
		for (int student = 1;student <= students;student++)
		{
			cout << "student" << student << endl;
			total = 0;
			for (int subject = 1;subject <= subjects;subject++)
			{
				cout << "enter marks of sunject" << subject << ":";
				cout << "enter the marks";
				cin >> marks;
				total = total + marks;

			}
			avg = total / subjects;
			cout << "total:" << total << endl;
			cout << "avg:" << avg << endl;
			cout << fixed << setprecision(2);
			if (total > toppertotal)
			{
				toppertotal = total;
				topperno = student;
			}

		}
	}

	cout << "\nTopper: Student " << topperno<< " with " << toppertotal << " marks";
	cout<< fixed << setprecision(2);
	return 0;
}
*/

