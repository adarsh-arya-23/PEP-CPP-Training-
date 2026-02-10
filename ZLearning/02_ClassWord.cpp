/*
Create a Bird class with a virtual destructor.
Demonstrate why it is required using dynamic memory allocation.

#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter number of elements in array: "<<endl;
    cin>>n;
    int a[n];
    for(int i = 0 ; i < n ; i++){
        cin>>a[i];
    }
    cout<<"Array Elements: "<<endl;
    for(int i = 0 ; i < n ; i++){
        cout<<a[i]<<" ";
    }

    // a = a + b
    // b = a - b
    // a = a - b

   a[0] = a[0] + a[n-1];
   a[n-1] = a[0] - a[n-1];
   a[0] = a[0] - a[n-1];
   cout<<endl<<"Array Elements: "<<endl;
   for(int i = 0 ; i < n ; i++){
       cout<<a[i]<<" ";
    }
}
*/



/*
Find the second largest element in an array
WITHOUT sorting the array.

#include<iostream>
using namespace std;
int main(){
    int max = 0;
    int smax = 0;
    int a[6] = {45,22,50,8,5,68};
    for(int i = 0 ; i < 6 ; i++){
        if(a[i]> max){
            smax = max;
            max = a[i];
        }
        if(a[i] < max && a[i] > smax){
            smax = a[i];
        }
        if(a[i] < max && a[i] < smax){
            continue;
        }
    }
    cout<<max<<" "<<smax<<endl;
}
*/



/*
Given an array of integers, count how many elements are prime numbers.
Do NOT use any predefined prime-checking function.

#include<iostream>
using namespace std;
int main(){
    int a[6] = {65,64,23,7,5,43};
    int pc = 0;
    for(int i = 0 ; i < 6 ; i++){
        bool isPrime = true;
        for(int j = 2 ; j < a[i]; j++){
            if(a[i] % j == 0){
                isPrime = false;
            }
        }
        if(isPrime){
            pc++;
        }
    }
    cout<<pc<<endl;
}

*/



/*
Write a program to reverse an array IN PLACE
WITHOUT using another array.

#include<iostream>
#include<algorithm>>
using namespace std;
int main(){
    int a[5] = {1,2,3,4,5};
    int n = 5;
    for(int i = 0 ; i < 5/2 ; i++){
        swap(a[i], a[n-i-1]);
    }
    for(int i = 0 ; i < 5; i++){
        cout<<a[i]<<" ";
    }
}
*/




/*
Write a program to check whether an array is sorted in ascending order
WITHOUT using any sorting function.

#include<iostream>
using namespace std;
int main(){
    bool isOk = true;
    int a[5] = {1,2,5,4,5};
    for(int i = 0 ; i < 4; i++){
        if(a[i] > a[i+1]){
            isOk = false;
        }
    }
    if(isOk){
        cout<<"OK"<<endl;
    }
    else{
        cout<<"Not Ok"<<endl;
    }
}
*/


/*
Given an array, replace every element with the square of that element.
If the square overflows int range, print "Overflow".

#include<iostream>
#include<climits>
using namespace std;
int main(){
    int a[5] = {1,2,3,463452,5};
    for(int i = 0 ; i < 5; i++){
        if((long long)a[i]*a[i] > INT_MAX){
            cout<<"OverFlow"<<endl;
            a[i] = -1;
        }
        else{
            a[i] = a[i] * a[i];
        }
    }
    for(int i = 0 ; i < 5; i++){
        cout<<a[i]<<" ";
    }
}
*/




