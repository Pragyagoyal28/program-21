#include<iostream.h>
#include<conio.h>
class Dog
{
	public:
	void eat()
	{
		cout<<"eating";
	}
	void sleep()
	{
		cout<<"sleeping";
	}
	void move()
	{
		cout<<"moving";
	}

};
class Fish
{
	public:
	void eat()
	{
		cout<<"eating";
	}
	void sleep()
	{
		cout<<"sleeping";
	}
	void swim()
	{
		cout<<"swimming";
	}
};
class Snake
{
	public:
	void eat()
	{
		cout<<"eating"<<endl;
	}
	void sleep()
	{
		cout<<"sleeping"<<endl;
	}
	void crawl()
	{
		cout<<"crawling"<<endl;
	}
};
class Bird
{
	public:
	void eat()
	{
		cout<<"eating"<<endl;
	}
	void sleep()
	{
		cout<<"sleeping"<<endl;
	}
	void fly()
	{
		cout<<"flying"<<endl;
	}
};


void main()
{
	clrscr();
	Snake s;
	s.eat();
	s.sleep();
	s.crawl();
	getch();
}