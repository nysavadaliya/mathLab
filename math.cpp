/*Nysa Vadaliya
2b Mrs.Alblas
Math Functions Lab
March 18, 2026*/

#include <iostream>
#include <cmath>
using namespace std;

int main() {
    cout << "_____________Problem 1_________________" << endl;
    /*someone is trying to move along a straight line. They start at x=-7, and move to position x = 3. How far did they travel(absolutevalue).*/
    cout << "someone is trying to move along a straight line. They start at x=-7, and move to position x = 3. How far did they travel(absolutevalue)." << endl;
    /*set values for start and end*/
    int start = -7;
    int end = 3;
    /*to find absolute value we have to do 3 -(-7), so end-start*/
    int distance = abs(end - start);
    
    cout << "The distance traveled is " << distance << endl;



    cout << "______________Problem 2________________" << endl;
    /*even odd calculator. number is 23. use modulus*/
    cout << "even odd calculator. number is 23. use modulus" << endl;
    int num = 23;
    /*check for the remainer using %*/
    int modAns = fmod(num, 2);
    //if it is equal to 0 remainder then it is even
    if (modAns == 0) {
        cout << num << "is even." << endl;
    } else {
        cout << num << "is odd." << endl;
    }



    cout << "________________Problem 3_________________" << endl;
    /*A BOX CAN HOLD 5 PENCILS. I HAVE 19 PENCILS. HOW MANY BOXES DO I NEED TO USE. USE CEIL*/
    cout << "A BOX CAN HOLD 5 PENCILS. I HAVE 19 PENCILS. HOW MANY BOXES DO I NEED TO USE. USE CEIL" << endl;
    int capacity = 5;
    int total = 19;
    //use ceil to round up so no pencils are left behind, so the last box will have only 4
    int boxNeed = ceil(total/capacity);
    cout << "The amount of boxes you need is " << boxNeed << endl;
     
}