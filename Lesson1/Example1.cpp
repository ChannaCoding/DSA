#include<iostream>
using namespace std;
int main(){
	int array[10];
	int i;
    int CountArrayElement=0;
	//	Initail value of array to -1 (all array element)
	//	all element is free ,if it equaled to -1  
	for(i=0; i<10; ++i){
		array[i]=-1;
	}
	//print a fisrt value before assign value give its 		
	for(i=0; i<10; ++i){
		cout<<array[i]<<" ";
	}
	
	//Start assign new value 		
	cout<<endl;
	array[0]=10;
    CountArrayElement++;
	array[1]=11;
    CountArrayElement++;
	array[2]=12;
    CountArrayElement++;
	array[3]=13;
    CountArrayElement++;
	array[4]=14;
   CountArrayElement++;

for( i=0; i<10; ++i){
	cout<<array[i]<<" ";
	}
    cout<<endl<<"Number of Array Element"<<CountArrayElement<<endl;
    // Insert 99 to index2
    // shift Element of the array to the right handside

    cout<<endl<<"==> Insert an Element from Array"<<endl;
    for(i=CountArrayElement; i>2; --i){
        array[i]=array[i-1];
       
    }
    array[i]=99;
    CountArrayElement++;// increase number of the array Element
    for( i=0; i<10; ++i){
	cout<<array[i]<<" ";
	}
    cout<<endl<<".Number of Array Element"<<CountArrayElement<<endl;

    // Delete an Element in the index 3 from array
    cout<<endl<<"==>Delete an Element from Array"<<endl;
    for(i=3; i<CountArrayElement; ++i){
        array[i-1]=array[i];
    }
    CountArrayElement--;// increase number of the array Element
    for( i=0; i<10; ++i){
	cout<<array[i]<<" ";
	}
    cout<<endl<<".Number of Array Element"<<CountArrayElement<<endl;
	return 0;
}