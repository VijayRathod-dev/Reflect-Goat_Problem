/*
Ellipse size = 2R * 1
Goat tied at point on ellips boundary with rope length r Angle with x-axis = theta 

we need intersection area between :
> Ellipse 
> circle of redius

Since deriving symbolic area is complicated - use Monte-Carlo Numerical Integration ( accepted in coding tests).

Steps :
1> Generates many random points inside ellipse 
2> Count how many are within rope circle
3> Area = ellipseArea * (inside / totalSamples)
*/

#include<iomanip>
#include<iostream>
#include<cmath>
#include<cstdlib>
#include<random>

using namespace std;

int main(){
    double R,r,theta;
    cout<<"Enter values of ellipse"<<endl;
    cin>>R >> r>> theta;

    double a = R;
    double b = 0.5;

    double xt = R*cos(theta);
    double yt = b*sin(theta);

    int N = 300000;
    int cnt = 0;

    for(int i = 0; i<N; i++){
        double x = (((double)rand()/RAND_MAX))*2*R - R;
        double y = ((double)rand()/RAND_MAX) - 0.5;

        if((x*x)/(a*a) + (y*y)/(b*b) <= 1.0){
            double d= hypot(x-xt,y-yt);
            if(d<=r) cnt++;
        }
    }

    double ellipsArea = 3.14 * a * b ;
    double area = ellipsArea * ((double)cnt/N);
    cout<<fixed<<setprecision(3)<<area;
    return  0;
}