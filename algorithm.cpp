#include<iostream>
#include<cmath>
#include<graphics.h>
using namespace std;
int main(){
	int x1,x2,y1,y2;
	float dx,dy,steps,x,y;
	cout<<"Please provide the starting coordinates:";
	cin>>x1>>y1;
	cout<<"Please provide the ending coordinates:";
	cin>> x2>>y2;
	dx= x2-x1;
	dy= y2-y1;
	
	steps= abs(dx)>abs(dy)? abs(dx) : abs(dy);//ternary operation to assign the greater value to steps
	dx = dx/steps;
	dy= dy/steps;
	x= x1;
	y= y1;

	initwindow(getmaxwidth(),getmaxheight());
  //alternative approach:int driver= DETECT, resolution;
	//initgraph(&driver, &resolution, (char*)"");
	int xc = getmaxx()/2;//finding middle point of x axis on our display coordinate system
	int yc= getmaxy()/2;//finding middle point of y axis on our display coordinate system
	setcolor(WHITE);
	line(xc,0,xc,getmaxy()); //drawing y-axis
	line(0,yc,getmaxx(),yc);//drawing x-axis
	for(int i=0; i<=steps;i++){
		putpixel(xc+ round(x),yc -round(y),RED);//adjusting the display coordinate system to plot in cartesian coordinate system
		x=x+dx;
		y= y+dy;
	}// Plotting successive pixels between the starting and ending coordinates
	getch();
	closegraph();
	return 0;
	
}
