#include<iostream>
using namespace std;

//student manegment system
string name_student[100];
    double grade_student[100];
    int count=0;
    void showMenu()
    {
        
        cout<<"press number 1 to Add Student"<<endl;
        cout<<"---------------------------------------\n";
        cout<<"press number 2 to search for a student"<<endl;
        cout<<"---------------------------------------\n";
        cout<<"press number 3 to Show Student"<<endl;
        cout<<"---------------------------------------\n";
        cout<<"press number 4 to show Averag of student"<<endl;
        cout<<"---------------------------------------\n";
        cout<<"press number 5 to Show the Highest of grade"<<endl;
        cout<<"---------------------------------------\n";
        cout<<"press number 6 to EXIT"<<endl;
        cout<<"===========================================\n";

    }
    

void addStudent()
{
    
     cout<<"please enter the name of student :";
     cin>>name_student[count];
     cout<<"please enter the grade of student :";
     cin>>grade_student[count];
     count++;
    
}
void showStudent()
{
    if(count==0)
    {
        cout<<"No student available"<<endl;
    }
    for(int i=0;i<count;i++)
    {
        cout<<"the name of studet : "<<name_student[i]<<endl;
        cout<<"the grade of student : "<<grade_student[i]<<endl;
        cout<<"____________________________\n";
    }
}
void searchStudent()
{

    string name;

    cout<<"enter the name of student you need to show : ";
    cin>>name;
    bool flag=false;
    for(int i=0;i<count;i++)
    {
        if(name==name_student[i])
        {
            cout<<"The name is :"<<name<<endl;
            cout<<"the grade of student : "<<grade_student[i]<<endl;
            flag=true;

        }
        
    }
   if(flag==false)
        {
            cout<<"NOT found "<<endl;
        }
          if(count==0)
    {
        cout<<"No student available"<<endl;
    }
}



double calculateAverage()
{
      if(count==0)
    {
        cout<<"No student available"<<endl;
    }
    int sum=0;
    for(int i=0;i<count;i++)       
    {
       sum+=grade_student[i];
    }

    return sum/count;
}
void showHighesGrade()
{
      if(count==0)
    {
        cout<<"No student available"<<endl;
        return;
    }
    double maxGrade=grade_student[0];
    int maxIndex=0;
    for(int i=0;i<count;i++)
    {
    
            if(grade_student[i]>maxGrade)
        {
            
            maxGrade=grade_student[i];
            maxIndex=i;
        } 
            
    } 
    cout<<"\n The highest grade is : "<<grade_student[maxIndex]<<endl<<endl;
    for(int j=0;j<count;j++)
    {
        if(grade_student[j]==maxGrade)
        {
              cout<<" The student with the highest score : "<<name_student[j]<<endl;
            
        }


    }
    
    
}
int main()
{  
    cout<<"====  Student Manegment system  ====\n\n";

    int num=0;
    showMenu();
    
    while(true)
    {
        cout<<"enter the number : ";
        cin>>num;

        if(num==6)
        {
            break;
        }
        switch(num)
        {
            case 1:
            addStudent();
            break;
                case 2:
                searchStudent();
                break;
                    case 3:
                    showStudent();
                    break;
                        case 4: 
                        cout<<"The Avreage is : "<<calculateAverage()<<endl; 
                        break;
                            case 5:                       
                            showHighesGrade();
                             break;
                                 default :
                                 cout<<"please enter one of the prest options"<<endl;
                                 break;
                                
                            
        }
       
    }


 
 
 return 0 ;
}
