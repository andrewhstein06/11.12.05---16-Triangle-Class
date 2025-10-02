#pragma once
class Triangle
{
public:
	Triangle();
	double area = 0.0;
	double perimeter = 0.0;
	void setTriangle(double, double, double, double, double);
	double returnperimeter();
	double returnarea();
	void findperimeter();
	void findarea();
private:
	double side1;
	double side2;
	double side3;
	double Base;
	double Height;
};
Triangle::Triangle(){
	side1 = 0.0;
	side2 = 0.0;
	side3 = 0.0;
	Base = 0.0;
	Height = 0.0;
}//end constructor
void Triangle::setTriangle(double SideValue1, double SideValue2, double SideValue3, double baseValue, double HeightValue){
	side1 = SideValue1;
	side2 = SideValue2;
	side3 = SideValue3;
	Base = baseValue;
	Height = HeightValue;
}
void Triangle::findperimeter(){
	perimeter = (side1 + side2 + side3);
}
void Triangle::findarea(){
	area = (Base * Height) / 2.0;
}
double Triangle::returnperimeter(){
	return perimeter;
}
double Triangle::returnarea(){
	return area;
}