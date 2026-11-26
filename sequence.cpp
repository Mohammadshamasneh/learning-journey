/* program assignment  */
/* the task print out the size of the longest incremental sub_sequance*/

#include<iostream>
using namespace std;
int main()
{
int current_num, pre_num;
int current_len=1;
int max_len=0;
cout<<"enter the number negativ one(-1) to stop\n"; 
    cout<<"pleas enter the numbers : ";
    cin>>current_num;

        if(current_num == -1)
        {
            cout<< 0 <<endl;
            return 0;
        }

    pre_num = current_num ;
    max_len=1;    

while(current_num!=-1)
{
    cout<<"enter : ";
    cin>>current_num;

    if(current_num>pre_num)
    {
        current_len++;
    }else{
        current_len=1;
    }
        if(current_len>max_len)
        {
            max_len = current_len;
        }
    pre_num = current_num;

}

cout<<"the length of the biggest sequence is : "<<max_len;
    
    return 0;
}

       