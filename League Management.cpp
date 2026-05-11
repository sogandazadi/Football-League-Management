#include<iostream>
#include<cstring>
#include <fstream>
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
using namespace std;
void menu();
void Login();
void CanA();//Create an Account
void league_table();
void Table_of_goalscorers();
void player_request();
void coach_menu();
void edit_team();
void player_menu();
void edit_team_manager();
void coach_menu();
void games();//bargozariye mosabeghat
void CanAfTeam();//create an account for a team
void player_login();
void edit_coach();
void delete_team_manager();
void delete_team_account();
void CanAfTM();//create an account for team manager
void league_manager_login();
void CoD();//Create an Account for a player
void team_manager_menu();
void delete_team();
void delete_coach();
void team_manager_login();
void league_manager_menu();
void coach_login();
void Exit();
void Ccoach();//create an account for coach
void delete_player();
void player_menu();
int number[4];
int numberr[4];
int number1[7];
int number2[4];
int i,v,l,k;
struct league_manager
{
    string name;
    string last_name;
    string password="1234";
    string username;
};
league_manager lm;
struct team_manager
{
    string team;
    string roles;
    string name;
    string last_name;
    string password;
    string username;
    string received_requests_box;
    string requested_submissions;
};
team_manager tm[4];
struct coach
{
    string role;
    string name;
    string last_name;
    string password;
    string username;
};
coach coh[4];
struct player
{
    string roles ;
    string name;
    string last_name;
    string password;
    string username;
    float salary;
    float BAB;//bank_account_balance;
    int NOGS;//Numbers Of Goal Scored
    string RRBFT;//received requests box from teamS
};
player pl[28];
struct team
{
    team_manager tm[4];
    coach coh[4];
    player pl[7];
    int score;
    float budget;
};
team te[4];
struct game
{
    string team_1_name;
    string team_2_name;
    int team_1_score;
    int team_2_score;
    string Winner_team;
};
game gm[3];
struct player_transfer_request
{
    string RP;//Requested player full name
    string SP;//suggested player full name to swap with the requested player
    string request_text;
    string sender_team;
    string condition;
};
player_transfer_request ptr[5];
struct roles
{
    team_manager tm[4];
    coach coh[4];
    string forward;
    string defender;
    string goalkeeper;
};
roles rl[5];
int main()
{
    menu();
    return 0;
}
void menu()
{
    char select;
    cout<<"*********************************************"<<endl<<"*       [1] : Login                         *"<<endl;
    cout<<"*********************************************"<<endl<<"*       [2] : Create an Account             *"<<endl;
    cout<<"*********************************************"<<endl<<"*       [3] : Table of goalscorers          *"<<endl;
    cout<<"*********************************************"<<endl<<"*       [4] : League Table                  *"<<endl;
    cout<<"*********************************************"<<endl<<"*       [5] : Exit                          *"<<endl<<"*********************************************"<<endl;
    cin>>select;
    switch(select)
    {
    case '1':
    {
        system("cls");
        Login();
        break;
    }
    case '2':
    {
        system("cls");
        CanA();//Create an Account
        break;
    }
    case '3':
    {
        system("cls");
        Table_of_goalscorers();
        break;
    }
    case '4':
    {
        system("cls");
        league_table();
        break;
    }
    case '5':
    {
        system("cls");
        Exit();
        break;
    }
    default :
    {
        system("cls");
        cout<< "Wrong Input "<<endl;
        menu();

    }
    }
}

void Login()
{
    char number;
    cout<<"+++++++++++++++++++++++++++++++++++++++"<<endl<<"+         select your role            +"<<endl;
    cout<<"+++++++++++++++++++++++++++++++++++++++"<<endl<<"+         [ 1 ] : team manager        +"<<endl;
    cout<<"+++++++++++++++++++++++++++++++++++++++"<<endl<<"+         [ 2 ] : player              +"<<endl;
    cout<<"+++++++++++++++++++++++++++++++++++++++"<<endl<<"+         [ 3 ] : coach               +"<<endl;
    cout<<"+++++++++++++++++++++++++++++++++++++++"<<endl<<"+         [ 4 ] : league manager      +"<<endl;
    cout<<"+++++++++++++++++++++++++++++++++++++++"<<endl<<"+         [ 5 ] : back                +"<<endl;
    cout<<"+++++++++++++++++++++++++++++++++++++++"<<endl<<"+         [ 6 ] : exit                +"<<endl<<"+++++++++++++++++++++++++++++++++++++++"<<endl;;
    cin>>number;
    switch (number)
    {
    case '1':
    {
        system("cls");
        team_manager_login();
        break;
    }
    case '2':
    {
        system("cls");
        player_login();
        break;
    }
    case '3':
    {
        system("cls");
        coach_login();
        break;
    }
    case '4':
    {
        system("cls");
        league_manager_login();
        break;
    }
    case '5':
    {
        system("cls");
        menu();
        break;
    }
    case '6':
    {
        system("cls");
        cout<<"      You are not allowed to acces this part"<<endl<<endl<<endl;
        Exit();
    }
    default :
    {
        system("cls");
        cout<<"\a Wrong Input"<<endl;
        Login();
    }
    }
}
void Exit()
{
    system("cls");
    exit(0);
}
void league_manager_login()
{
	char number;
    string username,password;
    cout<<" [ 1 ] : Exit"<<endl<<" [ 2 ] : Continue"<<endl;
    cin>>number;
    if(number == '1')
    Login();
    else if(number == '2')
    {
	    lm.name="shahab";
	    lm.last_name="Azizikhadem";
	    lm.password="1234";
	    lm.username="AziziKhadem";
	    ofstream outputFile;
	    outputFile.open("league manager.txt",ios::binary|ios::app);
	    static int t=0;
	    cout<<"\n\n  Username : ";
	    cin>>username;
	    cout<<"\n  Password:";
	    cin>>password;
	    t++;
	    int d=3-t;
	    if(username== lm.username && password == lm.password)
	    {
	        cout<<"\nLogin Successful!"<<endl;
	        cout<<"Name : " <<lm.name<<endl<<"Last name : "<<lm.last_name<<endl<<"Password : "<<lm.password<<endl<<"Username : "<<lm.username<<endl;
	        outputFile <<"Name : " <<lm.name<<endl<<"Last name : "<<lm.last_name<<endl<<"Password : "<<lm.password<<endl<<"Username : "<<lm.username<<endl;
	        league_manager_menu();
	    }
	    else
	    {
	        while(t<3)
	        {
	            cout<<"  warning!!!!!!!!!!!!!"<<" please enter carefully because you have only "<<d<<" another choises"<<endl;
	            main();
	        }
	    }
   }
   else
   {
   	system("cls");
    cout<<"\a Wrong Input"<<endl;
   	league_manager_login();
   }
}
void league_manager_menu()
{
    char choose;
    cout<<endl<<"*      welcome Mr.Azizikhadem      *"<<endl<<"       please choose a number     "<<endl<<endl;
    cout<<" [ 1 ] : create an account for team manager"<<endl<<" [ 2 ] : delete a team manager"<<endl;
    cout<<" [ 3 ] : edit team manager "<<endl<<" [ 4 ] : create an account for a team "<<endl<<" [ 5 ] : delete a team account"<<endl;
    cout<<" [ 6 ] : edit team "<<endl<<" [ 7 ] : Start Leauge "<<endl<<" [ 8 ] : back "<<endl;
    cin>>choose;
    switch (choose)
    {
    case '1':
    {
        system("cls");
        CanAfTM();//create an account for team manager
        break;
    }
    case '2':
    {
        system("cls");
        delete_team_manager();
        break;
    }
    case '3':
    {
        system("cls");
        edit_team_manager();
        break;
    }
    case '4':
    {
        system("cls");
        CanAfTeam();//create an account for a team
        break;
    }
    case '5':
    {
        system("cls");
        delete_team();
        break;
    }
    case '6':
    {
        system("cls");
        edit_team();
        break;
    }
    case '7':
    {
        system("cls");
        games();//bargozariye mosabeghat
        break;
    }
    case '8':
    {
    	system("cls");
    	Login();
    	break;
	}
    default :
    {
        system("cls");
        cout<<"wrong....";
        league_manager_menu();
    }
    }

}

void CanAfTM()////create an account for team manager
{
	string *ptr1[4];
	string *ptr2[4];
	string *ptr3[4];
	string *ptr4[4];
	string *ptr5[4];
	string *ptr6[4];
	string *ptr7[4];
    int plan;
    ofstream outputFile;
    outputFile.open("team managers.txt",ios::binary|ios::app);
    for(int i=0; i<4; i++)
    {
        cout<<"Enter name / last name / the team does he manage /  paaword /  username / "<<endl;
        cin>>tm[i].name>>tm[i].last_name>>tm[i].team>>tm[i].password>>tm[i].username;
        cout<<"Enter the recived request / requested_submissions of team manager 1 "<<endl;
        cin>>tm[i].received_requests_box>>tm[i].requested_submissions;
        tm[i].roles="team_manager";
        cout<<endl<<endl;
        cout<<"Name : " <<tm[i].name<<endl<<"Last name : "<<tm[i].last_name<<endl<<"Password : "<<tm[i].password<<endl<<"Username : "<<tm[i].username<<endl;
        cout<<"team name : "<<tm[i].team<<endl<<"role : "<<tm[i].roles<<endl<<"received requests box : "<<tm[i].received_requests_box<<endl<<"requested submissions : "<<tm[i].requested_submissions<<endl;
        outputFile <<"Name : " <<tm[i].name<<endl<<"Last name : "<<tm[i].last_name<<endl<<"Password : "<<tm[i].password<<endl<<"Username : "<<tm[i].username<<endl;
        outputFile <<"team name : "<<tm[i].team<<endl<<"role : "<<tm[i].roles<<endl<<"received requests box : "<<tm[i].received_requests_box<<endl<<"requested submissions : "<<tm[i].requested_submissions<<endl<<endl;
        cout<<"if you want to continue press 1 else press other numbers"<<endl;
        cin>>plan;
        if(plan==1)
            continue;
        else
        {
        	system("cls");
            league_manager_menu();
            break;
        }
    }
}
void CanAfTeam()//create an account for a team
{
	int plan1;
    ofstream outputFile;
    outputFile.open("team.txt",ios::binary|ios::app);
    string username,password;
    for(int x=0; x<4; x++)
    {
        cout<<" team manager name / coach name"<<endl;
        cin>>te[x].tm[i].name>>te[x].coh[l].name;
        cout<<" score / budget "<<endl;
        cin>>te[x].score>>te[x].budget;
        for(int v=0; v<7; v++)
        {
            cout<<"players : ";
            cin>>te[x].pl[v].name;
            cout<<"player name : "<<te[x].pl[v].name;
            outputFile<<"player name : "<<te[x].pl[v].name;
        }
        cout<<endl<<"team manager name : "<<te[x].tm[i].name<<endl<<"coach name : "<<te[x].coh[i].name<<endl<<"score : "<<te[x].score<<endl<<"budget : "<<te[x].budget<<endl;
        outputFile <<"team manager name : " <<te[x].tm[i].name<<endl<<"coach name : "<<te[x].coh[i].name<<endl<<endl<<"score : "<<te[x].score<<endl<<"budget : "<<te[x].budget<<endl<<endl;
        cout<<"if you want to continue press 1 else press other numbers"<<endl;
        cin>>plan1;
        if(plan1==1)
            continue;
        else
        {
            league_manager_menu();
            break;
        }
    }
}
void team_manager_login()
{
    string usernamee;
    string passwordd;
    cout<<"\n\n  Username : ";
    cin>>usernamee;
    cout<<endl<<"  Password:";
    cin>>passwordd;
    for(i=0; i<4; i++)
    {
        if(usernamee==tm[i].username && passwordd==tm[i].password)
        {
            team_manager_menu();
            break;
        }
    }
    if(i=3)
        cout<<"this username does not exist\n";
    team_manager_login();
}

void team_manager_menu()
{
    char numberr;
    do
    {
        cout<<"-------------------------------------------------------------"<<endl<<"*      [1] : Delete coach                                   *"<<endl;
        cout<<"-------------------------------------------------------------"<<endl<<"*      [2] : Player request                                 *"<<endl;
        cout<<"-------------------------------------------------------------"<<endl<<"*      [3] : Delete team                                    *"<<endl;
        cout<<"-------------------------------------------------------------"<<endl<<"*      [4] : Create an Account for a player                 *"<<endl;
        cout<<"-------------------------------------------------------------"<<endl<<"*      [5] : edit coach                                     *"<<endl;
        cout<<"-------------------------------------------------------------"<<endl<<"*      [6] : create an account for coach                    *"<<endl;
        cout<<"-------------------------------------------------------------"<<endl<<"*      [7] : delete a player                                *"<<endl;
		cout<<"-------------------------------------------------------------"<<endl<<"*      [8] : back                                           *"<<endl;
        cin>>numberr;
        system("cls");
        switch (numberr)
        {
        case '1':
        {
            system("cls");
            delete_coach();
            break;
        }
        case '2':
        {
            system("cls");
            player_request();
            break;
        }
        case '3':
        {
            system("cls");
            delete_team();
            break;
        }
        case '4':
        {
            system("cls");
            CoD();//Create an Account for a player
            break;
        }
        case '5':
        {
            system("cls");
            edit_coach();
            break;
        }
        case '6':
        {
            system("cls");
            Ccoach();//create an account for coach
            break;
        }
        case '7':
        {
            system("cls");
            delete_player();
            break;
        }
        case '8':
        	system("cls");
        	Login();
        default :
            cout<<"\a Please Enter a correct number";
        }
    }
    while(numberr!='7');

}
void Ccoach()//create an account for coach
{
	char plan2;
    int l;
    for(int l=0; l<4; l++)
    {
        coh[l].role="coach";
        cout<<" Name / Last name / password / username "<<endl;
        cin>>coh[l].name>>coh[l].last_name>>coh[l].password>>coh[l].username;
        cout<<"Name : " <<coh[l].name<<endl<<"Last name : "<<coh[l].last_name<<endl<<"Password : "<<coh[l].password<<endl<<"Username : "<<coh[l].username<<endl<<endl<<"role : "<<coh[l].role<<endl;
        ofstream outputFile;
        outputFile.open("coach.txt",ios::binary|ios::app);
        outputFile <<"Name : " <<coh[l].name<<endl<<"Last name : "<<coh[l].last_name<<endl<<"Password : "<<coh[l].password<<endl<<"Username : "<<coh[l].username<<endl<<"role : "<<coh[l].role<<endl;
        cout<<"if you want to continue press 1 else press another thing"<<endl;
        cin>>plan2;
        if(plan2==1)
            continue;
        else
        {
            system("cls");
            team_manager_menu();
            break;
        }
    }
}
void coach_login()
{
    string username2;
    string password2;
    int l;
    cout<<"\n\n  Username : ";
    cin>>username2;
    cout<<endl<<"  Password:";
    cin>>password2;
    for(i=0; i<4; i++)
    {
        if(username2==coh[l].username && password2==coh[l].password)
        {
            coach_menu();
            break;
        }
    }
    if(i=3)
        cout<<"this username does not exist\n";
    coach_login();
}
void CoD()//Create an Account for a player
{
    int plan3;
    ofstream outputFile;
    outputFile.open("player.txt",ios::binary|ios::app);
    int password;
    for(int v=0; v<28; v++)
    {
        cout<<"  Name / Last name / password / username / number of his goals "<<endl;
        cin>>pl[v].name>>pl[v].last_name>>pl[v].password>>pl[v].username>>pl[v].NOGS;
        cout<<" role / salary / bank account balance /  received requests / ";
        cin>>pl[v].roles>>pl[v].salary>>pl[v].BAB>>pl[v].RRBFT;
        cout<<endl<<"Name : " <<pl[v].name<<endl<<"Last name : "<<pl[v].last_name<<endl<<"Password : "<<pl[v].password<<endl<<"Username : "<<pl[v].username<<endl;
        cout<<endl<<"role : "<<pl[v].roles<<endl<<"salary : "<<pl[v].salary<<endl<<"bank account balance : "<<pl[v].BAB<<endl<<"Numbers Of Goals that he Scored"<<pl[v].NOGS<<endl;
        outputFile<<endl<<"Name : " <<pl[v].name<<endl<<"Last name : "<<pl[v].last_name<<endl<<"Password : "<<pl[v].password<<endl<<"Username : "<<pl[v].username<<endl;
        outputFile<<endl<<"role : "<<pl[v].roles<<endl<<"salary : "<<pl[v].salary<<endl<<"bank account balance : "<<pl[v].BAB<<endl<<"Numbers Of Goals that he Scored"<<pl[v].NOGS<<endl;
        cout<<"if you want to continue press 1 else press other numbers"<<endl;
        cin>>plan3;
        if(plan3==1)
            continue;
        else
        {
            team_manager_menu();
            break;
        }
    }
}
void player_login()
{
    string username2;
    string password2;
	int l;
    cout<<"\n\n  Username : ";
    cin>>username2;
    cout<<endl<<"  Password:";
    cin>>password2[15];
    for(i=0; i<7; i++)
    {
        if(username2==pl[v].username && password2==pl[v].password)
        {
            player_menu();
            break;
        }
    }
    if(i=6)
        cout<<"this username does not exist\n";
    player_login();
}
void delete_team_manager()
{
    int tot=4;
    int i,elem, j, found=0;
    int arr[j];
    cout<<"\nEnter Element to Delete: ";
    cin>>elem;
    for(i=0; i<tot; i++)
    {
        if(numberr[i]==elem)
        {
            for(j=i; j<(tot-1); j++)
                arr[j] = arr[j+1];
            found++;
            i--;
            tot--;
        }
    }
    if(found==0)
        cout<<"\nElement doesn't found in the Array!";
    else
        cout<<"\nElement Deleted Successfully!";
    cout<<endl;
    league_manager_menu();
}
void delete_team()
{
    int tot=4;
    int i,elem, j, found=0;
    int arr[j];
    cout<<"\nEnter Element to Delete: ";
    cin>>elem;
    for(i=0; i<tot; i++)
    {
        if(numberr[i]==elem)
        {
            for(j=i; j<(tot-1); j++)
                arr[j] = arr[j+1];
            found++;
            i--;
            tot--;
        }
    }
    if(found==0)
        cout<<"\nElement doesn't found in the Array!";
    else
        cout<<"\nElement Deleted Successfully!";
    cout<<endl;
    Login();
}
void delete_player()
{
    int tot=7;
    int i,elem, j, found=0;
    int arr[j];
    cout<<"\nEnter Element to Delete: ";
    cin>>elem;
    for(i=0; i<tot; i++)
    {
        if(number1[i]==elem)
        {
            for(j=i; j<(tot-1); j++)
                arr[j] = arr[j+1];
            found++;
            i--;
            tot--;
        }
    }
    if(found==0)
        cout<<"\nElement doesn't found in the Array!";
    else
        cout<<"\nElement Deleted Successfully!";
    cout<<endl;
    team_manager_menu();
}
void delete_coach()
{
    int tot=4;
    int i,elem, j, found=0;
    int arr[j];
    cout<<"\nEnter Element to Delete: ";
    cin>>elem;
    for(i=0; i<tot; i++)
    {
        if(number2[i]==elem)
        {
            for(j=i; j<(tot-1); j++)
                arr[j] = arr[j+1];
            found++;
            i--;
            tot--;
        }
    }
    if(found==0)
        cout<<"\nElement doesn't found in the Array!";
    else
        cout<<"\nElement Deleted Successfully!";
    cout<<endl;
    team_manager_menu();
}
void games()
{
    int x,i;
    tm[4].team;
    te[4].score;
    gm[3].Winner_team;
    string winers[2];
    srand(time(NULL));

    int r = rand() % 4;
    te[0].score=(rand() % 5);
    te[1].score=(rand() % 5);
    te[2].score=(rand() % 5);
    te[3].score=(rand() % 5);

    if(r==1)
    {
        cout<<tm[0].team<<" "<<te[0].score<<" : "<<te[1].score<<" "<<tm[1].team<<endl;
        cout<<tm[2].team<<" "<<te[0].score<<" : "<<te[1].score<<" "<<tm[3].team<<endl;
        if(te[0].score>te[1].score)
        {
            tm[0].team=gm[0].Winner_team;
            tm[0].team=winers[0];
            gm[0].team_1_score=3;
            gm[0].team_1_name=tm[0].team;
            gm[0].team_2_name=tm[1].team;
            gm[0].team_2_score=0;

        }
        else if(te[1].score>te[0].score)
        {
            tm[0].team=gm[0].Winner_team;
            tm[1].team=winers[0];
            gm[0].team_1_score=3;
            gm[0].team_1_name=tm[1].team;
            gm[0].team_2_name=tm[0].team;
            gm[0].team_2_score=0;
        }
        else if(te[1].score==te[0].score)
        {
            gm[1].team_1_score=1;
            gm[1].team_1_name=tm[1].team;
            gm[1].team_2_name=tm[0].team;
            gm[1].team_2_score=1;
        }
        if(te[2].score>te[3].score)
        {
            tm[2].team=gm[1].Winner_team;
            tm[2].team=winers[1];
            gm[1].team_1_score=3;
            gm[1].team_1_name=tm[2].team;
            gm[1].team_2_name=tm[3].team;
            gm[1].team_2_score=0;

        }
        else if(te[2].score<te[3].score)
        {
            tm[3].team=gm[2].Winner_team;
            tm[3].team=winers[1];
            gm[1].team_1_score=3;
            gm[1].team_1_name=tm[3].team;
            gm[1].team_2_name=tm[2].team;
            gm[1].team_2_score=0;

        }
        else if(te[2].score==te[3].score)
        {
            gm[1].team_1_score=1;
            gm[1].team_1_name=tm[3].team;
            gm[1].team_2_name=tm[2].team;
            gm[1].team_2_score=1;

        }
    }
    else if(r=2)
    {
        cout<<tm[0].team<<" "<<te[0].score<<" : "<<te[2].score<<" "<<tm[2].team<<endl;
        cout<<tm[1].team<<" "<<te[1].score<<" : "<<te[3].score<<" "<<tm[3].team<<endl;
        if(te[0].score>te[2].score)
        {
            tm[0].team=gm[0].Winner_team;
            tm[0].team=winers[0];
            gm[0].team_1_score=3;
            gm[0].team_1_name=tm[0].team;
            gm[0].team_2_name=tm[2].team;
            gm[0].team_2_score=0;

        }
        else if(te[2].score>te[0].score)
        {
            tm[2].team=gm[0].Winner_team;
            tm[2].team=winers[0];
            gm[0].team_1_score=3;
            gm[0].team_1_name=tm[2].team;
            gm[0].team_2_name=tm[0].team;
            gm[0].team_2_score=0;
        }
        else if(te[2].score==te[0].score)
        {
            gm[0].team_1_score=1;
            gm[0].team_1_name=tm[2].team;
            gm[0].team_2_name=tm[0].team;
            gm[0].team_2_score=1;
        }
        if(te[1].score>te[3].score)
        {
            tm[1].team=gm[1].Winner_team;
            tm[1].team=winers[1];
            gm[1].team_1_score=3;
            gm[1].team_1_name=tm[1].team;
            gm[1].team_2_name=tm[3].team;
            gm[1].team_2_score=0;

        }
        else if(te[1].score<te[3].score)
        {
            tm[3].team=gm[1].Winner_team;
            tm[3].team=winers[0];
            gm[1].team_1_score=3;
            gm[1].team_1_name=tm[3].team;
            gm[1].team_2_name=tm[1].team;
            gm[1].team_2_score=0;

        }
        else if(te[1].score==te[3].score)
        {
            gm[1].team_1_score=1;
            gm[1].team_1_name=tm[3].team;
            gm[1].team_2_name=tm[1].team;
            gm[1].team_2_score=1;

        }
    }
    else if(r=3)
    {
        cout<<tm[0].team<<" "<<te[0].score<<" : "<<te[3].score<<" "<<tm[3].team<<endl;
        cout<<tm[1].team<<" "<<te[1].score<<" : "<<te[2].score<<" "<<tm[2].team<<endl;
        if(te[0].score>te[3].score)
        {
            tm[0].team=gm[0].Winner_team;
            tm[0].team=winers[0];
            gm[0].team_1_score=3;
            gm[0].team_1_name=tm[0].team;
            gm[0].team_2_name=tm[3].team;
            gm[0].team_2_score=0;

        }
        else if(te[3].score>te[0].score)
        {
            tm[3].team=gm[0].Winner_team;
            tm[3].team=winers[0];
            gm[0].team_1_score=3;
            gm[0].team_1_name=tm[3].team;
            gm[0].team_2_name=tm[0].team;
            gm[0].team_2_score=0;
        }
        else if(te[3].score==te[0].score)
        {
            gm[0].team_1_score=1;
            gm[0].team_1_name=tm[3].team;
            gm[0].team_2_name=tm[0].team;
            gm[0].team_2_score=1;
        }
        if(te[1].score>te[3].score)
        {
            tm[1].team=gm[1].Winner_team;
            tm[1].team=winers[1];
            gm[1].team_1_score=3;
            gm[1].team_1_name=tm[1].team;
            gm[1].team_2_name=tm[2].team;
            gm[1].team_2_score=0;

        }
        else if(te[1].score<te[2].score)
        {
            tm[2].team=gm[2].Winner_team;
            tm[2].team=winers[1];
            gm[1].team_1_score=3;
            gm[1].team_1_name=tm[2].team;
            gm[1].team_2_name=tm[1].team;
            gm[1].team_2_score=0;

        }
        else if(te[1].score==te[2].score)
        {
            gm[1].team_1_score=1;
            gm[1].team_1_name=tm[2].team;
            gm[1].team_2_name=tm[1].team;
            gm[1].team_2_score=1;

        }
    }

}

void league_table()
{

    cout<<" __________________________________________________"<<endl<<"|        team        |     score    | wins | loses |"<<endl<<"|____________________|______________|______|_______|"<<endl;
}
void player_menu()
{
    int x,v;
    player pl;
    cout<<" __________________________________________________"<<endl<<"    team name : "<<te[x].pl[v].name<<endl<<" __________________________________________________"<<endl<<"    role : "<<pl.roles<<endl;
    cout<<" __________________________________________________"<<endl<<"    name : "<<pl.name<<endl<<" __________________________________________________"<<endl<<"    last name :"<<pl.last_name<<endl;
    cout<<" __________________________________________________"<<endl<<"    password : "<<pl.password<<endl<<" __________________________________________________"<<endl<<"    username : "<<pl.username<<endl;
    cout<<" __________________________________________________"<<endl<<"    salary : "<<pl.salary<<endl<<" __________________________________________________"<<endl<<"    bank account balamce : "<<pl.BAB<<endl;
    cout<<" __________________________________________________"<<endl<<"    number of goal scored : "<<pl.NOGS<<endl<<" __________________________________________________"<<endl<<"    received requests box from teams : "<<pl.RRBFT<<endl<<" __________________________________________________";
}


void CanA()
{
    string user;
    string pass;
    cout<<"********welcome********"<<endl<<"Enter the username that you want"<<endl;
    cin>>user;
    cout<<"Enter the password that you want"<<endl;
    cin>>pass;
    menu();
}
void edit_team_manager()
{
	string *ptr1[i];
	string *ptr2[i];
	string *ptr3[i];
	string *ptr4[i];
	string *ptr5[i];
	string *ptr6[i];
	string *ptr7[i];
    int i;
    ofstream outputFile;
    team_manager tm[i];
    cout<<"Enter his element"<<endl;
    cin>>i;
    cout<<"what do you want to edit : "<<endl;
    int number4;
    cout<<"-------------------------------------------------------------"<<endl<<"*      [1] : Name                                           *"<<endl;
    cout<<"-------------------------------------------------------------"<<endl<<"*      [2] : Last Name                                      *"<<endl;
    cout<<"-------------------------------------------------------------"<<endl<<"*      [3] : His team                                       *"<<endl;
    cout<<"-------------------------------------------------------------"<<endl<<"*      [4] : Password                                       *"<<endl;
    cout<<"-------------------------------------------------------------"<<endl<<"*      [5] : Username                                       *"<<endl;
    cout<<"-------------------------------------------------------------"<<endl<<"*      [6] : recived request                                *"<<endl;
    cout<<"-------------------------------------------------------------"<<endl<<"*      [7] : requested_submissions                          *"<<endl<<"-------------------------------------------------------------"<<endl;
    cin>>number4;
    system("cls");
    outputFile.open("team managers.txt",ios::binary|ios::app);
    switch (number4)
    {
    case '1':
    {
    	delete ptr1[i];
        cout<<"enter what you want to edit to"<<endl;
        cin>>tm[i].name;
        outputFile<<tm[i].name;
        break;
    }
    case '2':
    {
    	delete ptr2[i];
        cout<<"enter what you want to edit to"<<endl;
        cin>>tm[i].last_name;
        outputFile<<tm[i].last_name;
        break;
    }
    case '3':
    {
    	delete ptr3[i];
        cout<<"enter what you want to edit to"<<endl;
        cin>>tm[i].team;
        outputFile<<tm[i].team;
        break;
    }
    case '4':
    {
    	delete ptr4[i];
        cout<<"enter what you want to edit to"<<endl;
        cin>>tm[i].password;
        outputFile<<tm[i].password;
        break;
    }
    case '5':
    {
    	delete ptr5[i];
        cout<<"enter what you want to edit to"<<endl;
        cin>>tm[i].username;
        outputFile<<tm[i].username;
        break;
    }
    case '6':
    {
    	delete ptr6[i];
        cout<<"enter what you want to edit to"<<endl;
        cin>>tm[i].received_requests_box;
        outputFile<<tm[i].received_requests_box;
        break;
    }
    case '7':
    {
    	delete ptr7[i];
        cout<<"enter what you want to edit to"<<endl;
        cin>>tm[i].requested_submissions;
        outputFile<<tm[i].requested_submissions;
        break;
    }

    }
}
void edit_coach()
{
    int number5,l,x;
    coach coh[l];
    ofstream outputFile;
    cout<<"please enter his number : ";
    cin>>l;
    cout<<"what do you want to edit : "<<endl;
    cout<<"+++++++++++++++++++++++++++++++++++++++"<<endl<<"+         [ 1 ] : team                +"<<endl;
    cout<<"+++++++++++++++++++++++++++++++++++++++"<<endl<<"+         [ 2 ] : Name                +"<<endl;
    cout<<"+++++++++++++++++++++++++++++++++++++++"<<endl<<"+         [ 3 ] : last name           +"<<endl;
    cout<<"+++++++++++++++++++++++++++++++++++++++"<<endl<<"+         [ 4 ] : password            +"<<endl;
    cout<<"+++++++++++++++++++++++++++++++++++++++"<<endl<<"+         [ 5 ] : username            +"<<endl<<"+++++++++++++++++++++++++++++++++++++++"<<endl;;
    cin>>number5;
    system("cls");
    outputFile.open("coach.txt",ios::binary|ios::app);
    switch (number5)
    {
    case '1':
    {
        cout<<"enter what you want to edit to"<<endl;
        cin>>te[x].coh[l].name;
        outputFile<<te[x].coh[l].name;
        break;
    }
    case '2':
    {
        cout<<"enter what you want to edit to"<<endl;
        cin>>coh[l].name;
        outputFile<<coh[l].name;
        break;
    }
    case '3':
    {
        cout<<"enter what you want to edit to"<<endl;
        cin>>coh[l].last_name;
        outputFile<<coh[l].last_name;
        break;
    }
    case '4':
    {
        cout<<"enter what you want to edit to"<<endl;
        cin>>coh[l].password;
        outputFile<<coh[l].password;
        break;
    }
    case '5':
    {
        cout<<"enter what you want to edit to"<<endl;
        cin>>coh[l].username;
        outputFile<<coh[l].username;
        break;
    }


    }
}
void edit_team()
{
    char number6,x;
    struct team te[x];
    ofstream outputFile;
    cout<<"please enter its number : ";
    cin>>x;
    cout<<"what do you want to edit : "<<endl;
    cout<<"+++++++++++++++++++++++++++++++++++++++"<<endl<<"+         [ 1 ] : team manager name   +"<<endl;
    cout<<"+++++++++++++++++++++++++++++++++++++++"<<endl<<"+         [ 2 ] : coach name          +"<<endl;
    cout<<"+++++++++++++++++++++++++++++++++++++++"<<endl<<"+         [ 3 ] : player name         +"<<endl;
    cout<<"+++++++++++++++++++++++++++++++++++++++"<<endl<<"+         [ 4 ] : score               +"<<endl;
    cout<<"+++++++++++++++++++++++++++++++++++++++"<<endl<<"+         [ 5 ] : budget              +"<<endl<<"+++++++++++++++++++++++++++++++++++++++"<<endl;;
    cin>>number6;
    system("cls");
    outputFile.open("team.txt",ios::binary|ios::app);
    switch (number6)
    {
    case '1':
    {
        cout<<"enter what you want to edit to"<<endl;
        cin>>te[x].tm[i].name;
        outputFile<<te[x].tm[i].name;
        break;
    }
    case '2':
    {
        cout<<"enter what you want to edit to"<<endl;
        cin>>te[x].coh[l].name;
        outputFile<<te[x].coh[l].name;
        break;
    }
    case '3':
    {
        cout<<"enter what you want to edit to"<<endl;
        cin>>te[x].pl[v].name;
        outputFile<<te[x].pl[v].name;
        break;
    }
    case '4':
    {
        cout<<"enter what you want to edit to"<<endl;
        cin>>te[x].score;
        outputFile<<te[x].score;
        break;
    }
    case '5':
    {
        cout<<"enter what you want to edit to"<<endl;
        cin>>te[x].budget;
        outputFile<<te[x].budget;
        break;
    }
    }
}
void player_request()
{
	int c;
    cout<<"enter name of player that you want";
    cin>>ptr[c].RP;
    cout<<"enter player full name to swap with the requested player";
    cin>>ptr[c].SP;
    cout<<" request tex";
    cin>>ptr[c].request_text;
    cout<<"enter sender team";
    cin>>ptr[c].sender_team;
    cout<<"enter condition";
    cin>>ptr[c].condition;
    menu();
}
void coach_menu()
{
	int x,v;
	cout<<"enter element"<<endl;
	cin>>x;
    cout<<"enter all players that you want"<<endl;
    for(int v=0; v<7; v++)
    {
    cout<<te[x].pl[v].name<<endl;
    }
    cin>>te[x].pl[v].name>>te[x].pl[v].name>>te[x].pl[v].name>>te[x].pl[v].name>>te[x].pl[v].name;
    Login();
}
void Table_of_goalscorers()
{
    int a;
    cout<<" __________________________________________________"<<endl<<"|        name        |     score    |"<<endl<<"|____________________|______________|"<<endl;
    cout<<"if you want to go back enter 9";
    if(a==9)
    menu();
}
