/*
We need to find {theta} such that a vertical laser from A reflects on mirror-1 ( angle theta) then on mirror-2(angle theta/4) 
and reaches point T(x,t)

Instead of deriving a messay closed -from geometry equation. we solve it using numeric search(binary search) on theta because 
output is just a number 

Logic
1> Assume theta between 0 and 90 degrees 
2> Simulation reflection ray path using slope refelction formula 
3> Check whether final ray meets target
4> Use binary search to coverage theta
5> output theta (2-decimal places)
*/

#include<iostream>
#include<cmath>
#include<iomanip>
#include<cstdlib>

using namespace std;


double deg(double x){
    //double M_PI = 3.14159265358979323846;
    return (x*3.14)/180.0;
}

int main(){
    double x,t;
    cin>> x >> t ; // Taking inputs of initial values

    double low = 1 , high = 89; // Initial range of theta
    for(int k = 0; k<200; k++){
        double mid = (low+high)/2;
        cout<<"Mid value"<<mid<<endl;
        double m1 = tan(deg(mid)); // Slope after mirror 1
        cout<<"Slope after Mirror 1 :"<<m1<<endl; 
        double y1 = 1; // First mirror height
        double x1 = 0;

        // Intersection with second mirror at (x,1)
        double mray = m1;
        double c = y1 - mray*x1;
        double yatsecond = mray*x + c;

        double angle = mid/0.5;
        double m2 = tan(deg(angle));

        double incident = atan(mray);
        double reflect = 2*deg(m2) - incident;
        double mFinal = tan(reflect);

        double yt = (mFinal*x) + (yatsecond - mFinal*x);

        if(yt < t) high = mid;
        else low = mid ;


    }

    cout<<fixed << setprecision(2)<<low;
    
    return 0;
}

