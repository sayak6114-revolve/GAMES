#include<bits/stdc++.h>
using namespace std;
string comp()
{
   int move;
   srand(time(NULL));
   move=rand()%3;
   if(move==0)
   {
    return "PA";
   }
   else if(move==1)
   {
    return "ST";
   }
   {
    return "SC";
   }
}
int user(string compmove,string ch)
{
    if(ch=="PA")
    {
        if(compmove=="ST")
        return 1;
        else if(compmove=="SC")
        return -1;
        else
        return 0;
    }
    if(ch=="SC")
    {
        if(compmove=="PA")
        return 1;
        else if(compmove=="ST")
        return -1;
        else
        return 0;
    }
    if(ch=="ST")
    {
        if(compmove=="SC")
        return 1;
        else if(compmove=="PA")
        return -1;
        else
        return 0;
    }
}
int main()
{   
    int i=1,cu=0,cc=0;
    string ch;
    cout<<"WELCOME TO THE GAME OF STONE PAPER SCISSORS,THERE WILL BE 15 ROUNDS , IF YOU GET MORE POINTS THAN THE COMPUTER YOU WILL WIN"<<endl;
    cout<<"PRESS PA for PAPER, ST for STONE , SC for SCISSOR "<<endl;
   
    for(int j=0;j<15;j++)
    {
     cout<<"ROUND "<<(j+1)<<endl;
     cin>>ch;
     while(i>0)
     {
        if(ch=="PA"||ch=="ST"||ch=="SC")
        {
            break;
        }
        else
        {
            cout<<"YOU HAVE ENTERED WRONG INPUT";
            return 0;
        }
     }
     string compmove=comp();
     cout<<"THE COMPUTER'S MOVE IS "<<compmove<<endl;;
     int res=user(compmove,ch);
     if(res==0)
     {
        cout<<"YOUR POINT:"<<cu<<endl;
        cout<<"COMPUTER'S POINT:"<<cc<<endl;
     }
     else if(res==1)
     {
       cu++;
        cout<<"YOUR POINT:"<<cu<<endl;
        cout<<"COMPUTER'S POINT:"<<cc<<endl;
     }
     else{
        cc++;
        cout<<"YOUR POINT:"<<cu<<endl;
        cout<<"COMPUTER'S POINT:"<<cc<<endl;
     }
    }
    cout<<"COMPUTER'S TOTAL POINTS ARE "<<cc<<endl;
    cout<<"YOUR TOTAL POINTS ARE "<<cu<<endl;
    if(cc>cu)
    {
        cout<<"ALAS YOU LOST by "<<(cc-cu)<<"POINTS";
    }
    else if(cu>cc)
    {
        cout<<"CONGRATULATIONS YOU WON BY "<<(cu-cc)<<"POINTS";
    }
    else{
        cout<<"EQUAL POINTS MATCH DRAWN";
    }
    return 0;
}