#include <iostream>
using namespace std;
#include <chrono>
#include <thread>

using namespace std;
void timepause(int);
class interface{
  public:
       virtual void levelUp(int i)=0;
       virtual void healthGrow(int hp)=0;
       virtual void meleeDamageUp(int melee)=0;
       virtual void rangedDamageUp(int ranged)=0;
       virtual void defenceUp(int defence)=0;
      
};class Character:public interface{
  public:
      int score;
      int coins;// for coins
      char clear;//for clean the screen
      string name;
      int level;
      int health;
      int meleeDamage;
      int rangedDamage;
      int defence;
      string specialAbilities;
      bool value;
      
      void levelUp(int i){
         level=i;
       }
       void healthGrow(int hp){
         health=hp;

       }
       void meleeDamageUp(int melee){
            meleeDamage=melee;
       }
       void rangedDamageUp(int ranged){
             rangedDamage=ranged;
       }
       void defenceUp(int d){
             defence=d;
       }
      
};
class Player:public Character{
  public: 
        string spAbility;

        int power;
        void coinCase(int c){
            coins+=c;
        }
        void scoreUp(int s){
             score+=s;
        }
};
class Dragon:public Character{
  public: 
        string spAbility;
        int power; 

};
class EnemySoilder:public Character{
  public:
        int shordSlash;

};
class Goblin:public Character{
  public:
     
       void specialAbilitiesUp(){
             specialAbilities="Heal";
       } 

};
class Creature:public Character{
   public:
     
       void specialAbilitiesUp(){
             specialAbilities="Slam";
       } 
};
class Ekans:public Character{
  public:
     
       void specialAbilitiesUp(){
               specialAbilities="Poison";
       } 

};
class FirePanther:public Character{
  public:
     
       void specialAbilitiesUp(){
               specialAbilities="Fire";
       } 
};
class Boss:public Character{
  public:
      string   specialAbilities2=" Ground Slash";
      string   specialAbilities3=" Speed Dash";
      void specialAbilitiesUp(){
               specialAbilities="Health regeneration";
      }

};
Character *Give=new Character;

Player *Hero = new Player;
EnemySoilder *Enemy = new EnemySoilder;
Goblin *Enemy2=new Goblin;
Creature *Enemy3=new Creature;
Ekans *Enemy4=new Ekans;
FirePanther *Enemy5=new FirePanther;
Boss *Enemy6=new Boss;

void timepause(int i){
 std::chrono::seconds time(i);
    std::this_thread::sleep_for(time );
}



void map(){
  cout<<"\n\nThis is a map and it will help you in your Adventure"
    << "\nIn final level, you needs to collect 4 things to defeated Murlocs."
    <<"\n1. Sword (Rewarded after completing level 2)"
    <<"\n2. Shield (Rewarded after completing level 3)"
    <<"\n3. Armour (Rewarded after completing level 4)"
    <<"\n4. Bow (Rewarded after completing level 5)\n";
}
void gameIntro(){
  string playerName;
  char key;

  cout<<"\nWelcome to Deadly Murlocs Game!............\n\n>>Press (.) Key and press enter  to execute new text\n";
  cin>>key;
  
  cout<<"\nHey ! Welcome to the village path of 'Green valley' and I  am a gaurd of King's Army."
      <<"\n\nWhat is  your name?";
  cin >> playerName;
  Hero->name=playerName;
  cout<<"\nSo, you are '"<<Hero->name<<"'  the popular champ of 'Green valley.' \n";
  cin>>key;
  cout<<"\nHey "<<Hero->name <<"! Wait if you are going to 'Green valley' then  don't go there and there are many trap to captured people.\n";
  cin>>key;
  cout<<"\n"<<Hero->name <<" ! Village is captured by a monster named Murlocs."
  <<"Murlocks have special ability health regeneration and he is  more powerful  so,no one  can't defeat without any special ability and high power \n";
  cin>>key;   
 
  cout<<"\n\nI think you have Because your's father are also famous in the capitial.";
  cin>>key;
  
  cout<<"\nIf you want to go there and rescue the village from Murlocs.\n"
  <<"\nThen you need to be prepare , go there without perapration is too risky.\n"
  <<"\nMurlok's army has captured the whole village and they have blocked many roads so you need to defend yourself in the dark area of the village.In Murlocs's army there are many dangerous creature  ";
  cin>>key;
  cout<<"\n So Are you ready for Resuce and defeat Murlocs?(press y) ";
  cin>>key;
  if(key=='y'){
  cout<<"\nThen go ahead";}
  cout<<"\nwait ....and I have some infomation about Murlocs When I left a village then I listen some word  from Murlocs army I think is true,....and the words are...''We have a gift for Master Murlocs this bastard  is dangerous for Our Master''...";
  cin>>key;
  cout
  <<"\nSo first you need to find a map\n";
  cin>>key;
  cout  
      <<"\nYou have Some Abilities.."
      <<"\nMelee Damage"
      <<"\nRanged Damage"
      <<"\nDefence"
      <<"\nSpecial abilities ,It can be use at once time."
      <<"\nGo in  Village's Forest Darkest Area and Find map....\nyou are going to Forest...and forest is too big and it has many parts\n ";
  cin>>key;
}
void heroStatus(){
    cout<<"\nPlayer Status--\n";
    cout <<"Score:"<<Hero->score <<"  coins:"<<Hero->coins<< endl;;
    cout <<"Name:         " << Hero->name << endl;
    cout <<"Level:        " << Hero->level<< endl;
    cout <<"HP:           " << Hero->health << endl;
    cout <<"Melee Damage: " << Hero->meleeDamage<< endl;
    cout <<"Ranged Damage:" << Hero->rangedDamage<< endl;
    cout <<"Defence:      " << Hero->defence<< endl;
     if(Hero->level==5){
    cout <<"Special Abilities:" << Hero->specialAbilities<< endl;}
}

void playerBattleField(){
  int x;
  
  jump:
  cout<<"\nYou are  in  Attacking mode.....";
  cout << "\n1: Battle"<< endl;
  if(Hero->level==5){
    cout<< "\n2: Hyper Voice " << endl;
  }
  cin >> x;
  if(x==1){
      // Player one attack 
      if (Hero->health > 0){
          cout<<"\nplayer is in attacking mode\n";
          cout << "1: Melee Damage"<< endl;
          cout << "2: Ranged Damage  "<< endl;
          cout<<"\nplayer Take your choice!\n";
          cin >> x;
          switch (x){
                    case 1:
                          cout<<"\nHero Use Melee Damage";
                          Enemy->health-=10;
                          break;
                    case 2:
                          cout<<"\nHero Use Ranged Damage";
                          Enemy->health-=20;
                          break;
                    default:
                          cout << "\nHero Missed the Attack" ;
                          break;
                    }       
      }
  }
  else if(x==2){
        while(Hero->value){
            cout<<"\nHero Use Special Ability 'Hyper Voice' "
                 <<"\nIt decrease  Hp  all Enemy  ";
                 Enemy->health-=80;
                 Hero->value=0;
        }
  }else{
    cout<<"Wrong choice try again";
    goto jump;
  }  
}

void enemyStatus(){
    Enemy->name="Murlocs Soilder1";
    Enemy->levelUp(1);
    Enemy->healthGrow(40);
    Enemy->meleeDamageUp(10);
    Enemy->shordSlash=15;

    Enemy->defenceUp(15);
    cout<<"\nEnemy Status--\n";
    cout <<"Name:         " << Enemy->name << endl;
    cout <<"Level:        " << Enemy->level<< endl;
    cout <<"HP:           " << Enemy->health << endl;
    cout <<"Melee Damage: " << Enemy->meleeDamage<< endl;
    cout <<"Shord Slash: " << Enemy->shordSlash<< endl;

}

void enemyBattleField(){
     // EnemySoilder
    if(Enemy->health <=0){
      cout<<"\n Murlocs's Soilder is defeted";
    }
    else{
        srand(time(0));
        cout<<"\nMurlocs's Soilder is in Attacking mode: \n ";
        int result =1+ (rand() % 3);
        switch (result){
        case 1:
            cout<<"\nMurlocs's Soilder use Melee Damage";
            Hero->health-=10;
            break;
        case 2:
            cout<<"\nMurlocs's Soilder use Shord Slash";
            Hero->health-=15;
            break;
        
        default:
            cout<<"\nMurlocs's Soilder missed the attack";
            break;
        }
    }
}

void goblinStatus(){
    Enemy2->name="Goblin";
    Enemy2->levelUp(2);
    Enemy2->healthGrow(80);
    Enemy2->meleeDamageUp(20);
    Enemy2->rangedDamageUp(25);

    Enemy->defenceUp(15);
    cout<<"\nEnemy2 Status--\n";
    cout <<"Name:         " << Enemy2->name << endl;
    cout <<"Level:        " << Enemy2->level<< endl;
    cout <<"HP:           " << Enemy2->health << endl;
    cout <<"Melee Damage: " << Enemy2->meleeDamage<< endl;
    cout <<"Ranged Damage: " << Enemy2->rangedDamage<< endl;
    cout <<"Sp. Ability: " << Enemy2->specialAbilities<< endl;

}
void goblinBattleField(){
  if(Enemy2->health > 0){
            srand(time(0));
            cout<<"\nGoblin is in Attacking mode: \n ";
            int result = 1+(rand() % 4);
            switch (result) {
            case 1:
                cout<<"\nGoblin use Melee Damage";
                Hero->health-=20;
                break;
            case 2:
                cout<<"\nGoblin use Ranged Damage";
                Hero->health-=25;
                break;

            case 3:
                cout<<"\nGoblin use Heal special ability";
                Enemy2->health+=20;
                break;
            
            default:
                cout<<"\nGoblin missed the attack";
                break;
            }
        }
}

void creatureStatus(){
   Enemy3->name="Creature";
    Enemy3->levelUp(3);
    Enemy3->healthGrow(120);
    Enemy3->meleeDamageUp(25);
    Enemy3->rangedDamageUp(40);
    cout<<"\nEnemy3 Status--\n";
    cout <<"Name:         " << Enemy3->name << endl;
    cout <<"Level:        " << Enemy3->level<< endl;
    cout <<"HP:           " << Enemy3->health << endl;
    cout <<"Melee Damage: " << Enemy3->meleeDamage<< endl;
    cout <<"Ranged Damage:" << Enemy3->rangedDamage<< endl;
    cout <<"Sp.Ability:" << Enemy3->specialAbilities<< endl;
    
}
void creatureBattleField(){
  if(Enemy3->health > 0)
  {
            srand(time(0));
            cout<<"\nCreature is in Attacking mode: \n ";
            int result =1+ (rand() % 4);
            switch (result)
             {
            case 1:
                cout<<"\nCreature use Melee Damage";
                Hero->health-=25;
                break;
            case 2:
                cout<<"\nCreature use Ranged Damage";
                Hero->health-=40;
                break;

            case 3:
                cout<<"\nCreature use Slam";
                Hero->health-=45;
                break;
            
            default:
                cout<<"\nCreature missed the attack";
                break;} 
  }
}


void ekansStatus(){
  Enemy4->name="Ekans";
    Enemy4->levelUp(4);
    Enemy4->healthGrow(180);
    Enemy4->meleeDamageUp(35);
    Enemy4->rangedDamageUp(50);
    
    
    cout<<"\nEkans Status--\n";
    cout <<"Name:         " << Enemy4->name << endl;
    cout <<"Level:        " << Enemy4->level<< endl;
    cout <<"HP:           " << Enemy4->health << endl;
    cout <<"Melee Damage: " << Enemy4->meleeDamage<< endl;
    cout <<"Ranged Damage:" << Enemy4->rangedDamage<< endl;
    cout <<"Sp.Ability:" << Enemy4->specialAbilities<< endl;
}
void ekansBattleField(){
  if(Enemy4->health > 0){
            srand(time(0));
            cout<<"\nEkans is in Attacking mode: \n ";
            int result = 1+(rand() % 4);
            switch (result) {
            case 1:
                cout<<"\nEkans use Melee Damage";
                Hero->health-=35;
                break;
            case 2:
                cout<<"\nEkans use Ranged Damage";
                Hero->health-=50;
                break;

             case 3:
                 cout<<"\nEkans use  Venom";
                 Hero->health-=60;
                 break;
            
            default:
                cout<<"\nEkans missed the attack";
                break;
           }  }
}

void firePantherStatus(){
   Enemy5->name="Fire Panther";
    Enemy5->levelUp(5);
    Enemy5->healthGrow(350);
    Enemy5->meleeDamageUp(40);
    Enemy5->rangedDamageUp(60);
    
    
    cout<<"\nFire Panther Status--\n";
    cout <<"Name:         " << Enemy5->name << endl;
    cout <<"Level:        " << Enemy5->level<< endl;
    cout <<"HP:           " << Enemy5->health << endl;
    cout <<"Melee Damage: " << Enemy5->meleeDamage<< endl;
    cout <<"Ranged Damage:" << Enemy5->rangedDamage<< endl;
    cout <<"Sp.Ability:" << Enemy5->specialAbilities<< endl;
}
void firePantherBattleField(){
  if(Enemy5->health > 0){
            srand(time(0));
            cout<<"\nFire Panther is in Attacking mode: \n ";
            int result =1+ (rand() % 3);
            switch (result) {
            case 1:
                cout<<"\nFire Panther use Melee Damage";
                Hero->health-=40;
                break;
            case 2:
                cout<<"\nFire Panther use Ranged Damage";
                Hero->health-=60;
                break;
             case 3:
                 cout<<"\nFire Panther use  Slam";
                 Hero->health-=50;
                 break;
             case 4:
                 cout<<"\nFire Panther FireAttack";
                 Hero->health-=80;
                 break;
            
            default:
                cout<<"\nFire Panther missed the attack";
                break;
           }  }
}

void murlocsStatus(){
   Enemy6->name="Murlocs";
    Enemy6->levelUp(6);
    Enemy6->healthGrow(1300);
    Enemy6->meleeDamageUp(40);
    Enemy6->rangedDamageUp(50);
    
    
    cout<<"\nMurlocs Status--\n";
    cout <<"Name:         " << Enemy6->name << endl;
    cout <<"Level:        " << Enemy6->level<< endl;
    cout <<"HP:           " << Enemy6->health << endl;
    cout <<"Melee Damage: " << Enemy6->meleeDamage<< endl;
    cout <<"Ranged Damage:" << Enemy6->rangedDamage<< endl;
    cout <<"Sp.Ability 1:" << Enemy6->specialAbilities<< endl;
    cout <<"Sp.Ability 2:" << Enemy6->specialAbilities2<< endl;
    cout <<"Sp.Ability 3:" << Enemy6->specialAbilities3<< endl;
}
void murlocsBattleField(){
  if(Enemy6->health > 0){
            srand(time(0));
            cout<<"\nMurlocs is in Attacking mode: \n ";
            int result = 1+(rand() % 6);
            switch (result) {
            case 1:
                cout<<"\nMurlocs use Melee Damage";
                Hero->health-=70;
                break;
            case 2:
                cout<<"\nMurlocs use Ranged Damage";
                Hero->health-=100;
                break;
             case 3:
                 cout<<"\nMurlocs use  Ground Slash";
                 Hero->health-=120;
                 break;
            case 4:
                 cout<<"\nMurlocs use  speed dash";
                 Hero->health-=100;
                 break;
             case 5:
                 cout<<"\nMurlocs use  HealthRegenertation";
                 Enemy6->health+=200;
                 break;
            
            default:
                cout<<"\nMurlocs missed the attack";
                break;
           }  }
}


void levelOne(){
  bool battle = 1;
  Hero->value=1;
    cout<<"\nBattle Begins"<<endl;
    enemyStatus();
    heroStatus();
   	while (battle)
	  {//3
        if (Hero->health < 0 || Enemy->health < 0)
        {
          battle = 0;
          break;
        }
        if (Enemy->health > 0)
            playerBattleField();
            cout<<"Enemy Health after taking damage:"<<Enemy->health<<endl;
  
        if (Hero->health > 0)
            enemyBattleField();
            cout<<"Player Health  after taking damage:"<<Hero->health<<endl;
  
    } 
    if(Enemy->health < 0)
    {
        cout <<"\n\n"<< Hero->name <<"Congratulation! you won the Fight\n";
    }
    else
        cout << "\n " <<"You Lost the battle ...";
}

void levelTwo(){
  bool battle = 1;
   Hero->value=1;
    cout<<"\nBattle Begins"<<endl;
    goblinStatus();
    
    cout<<"\n\nYou are  in  battle field.....";
   	while (battle)
	  {//3
        if (Hero->health < 0 || Enemy2->health < 0)
        {
          battle = 0;
          break;
        }
        if (Enemy2->health > 0)
            playerBattleField();
            cout<<"Goblin Health  after taking damage:"<<Enemy2->health<<endl;
  
        if (Hero->health > 0)
             goblinBattleField();
            cout<<"Player Health  after taking damage:"<<Hero->health<<endl;
        
       
    }
   if(Enemy2->health < 0)
	{
     cout <<"\n\n"<< Hero->name <<"! you won the Fight\n";
     
	}
  else
     cout << "\n " <<"You Lost the battle ...";
}

void levelThree(){
  bool battle = 1;
   Hero->value=1;
    cout<<"\nBattle Begins";
    creatureStatus();
    
    cout<<"\n\nYou are  in  battle field.....";
   	while (battle)
	  {
        if (Hero->health < 0 || Enemy3->health < 0)
        {
          battle = 0;
          break;
        }if (Enemy3->health > 0)
            playerBattleField();
            cout<<"Creature Health  after taking damage:"<<Enemy3->health<<endl;
  
        if (Hero->health > 0)
             creatureBattleField();
            cout<<"Player Health  after taking damage:"<<Hero->health<<endl;
        
    }
    if(Enemy3->health < 0)
    {
      cout <<"\n\n"<< Hero->name <<"! you won the Fight\n";
    }
    else
      cout << "\n " <<"You Lost the battle ...";
      

}
void levelFour(){
  bool battle = 1;
   Hero->value=1;
    cout<<"\nBattle Begins";
    ekansStatus();
    cout<<"\n\nYou are  in  battle field.....";
   	while (battle)
	  {//3
        if (Hero->health < 0 || Enemy4->health < 0)
        {
          battle = 0;
          break;
        }if (Enemy4->health > 0)
            playerBattleField();
            cout<<"Enemy Health after taking damage:"<<Enemy4->health<<endl;
  
        if (Hero->health > 0)
             ekansBattleField();
             cout<<"Player Health after taking damage:"<<Hero->health<<endl;
        
        
    }
    if(Enemy4->health < 0)
    {
        cout <<"\n\n"<< Hero->name <<"! you won the Fight\n";    
    }
    else
        cout << "\n " <<"You Lost the battle ...";

}
void levelFive(){
  bool battle = 1;
   Hero->value=1;
    cout<<"\nBattle Begins";
    firePantherStatus();
    cout<<"\n\nYou are  in  battle field.....";
   	while (battle)
	  {//3
        if (Hero->health < 0 || Enemy5->health < 0)
        {
          battle = 0;
          break;
        }if (Enemy5->health > 0)
            playerBattleField();
            cout<<"Fire Panther Health after taking damage:"<<Enemy5->health<<endl;
  
        if (Hero->health > 0)
             firePantherBattleField();
             cout<<"Player Health after taking damage:"<<Hero->health<<endl;
        
        
    }
    if(Enemy5->health < 0)
	  {
     cout <<"\n\n"<< Hero->name <<"! you won the Fight\n";
     cout<<"\n\nLevel 5 is completed."
     <<"\nand you got a Shord";
     map();
     Hero->levelUp(6);
   	}
    else
     cout << "\n " <<"You Lost";
}
void finalCombat(){
  bool battle = 1;
   Hero->value=1;
    cout<<"\nBattle Begins      ";
    murlocsStatus();
    cout<<"\n\nYou are  in  battle field.....";
   	while (battle)
	  {//3
        if (Hero->health < 0 || Enemy6->health < 0)
        {
          battle = 0;
          break;
        }if (Enemy6->health > 0)
            playerBattleField();
            cout<<"Murlocs Health after taking damage:"<<Enemy6->health<<endl;
  
        if (Hero->health > 0)
             murlocsBattleField();
            cout<<"Player Health after taking damage:"<<Hero->health<<endl;
        
        
    }
    if(Enemy->health < 0)
	  {
     cout <<"\n\n"<< Hero->name <<"! you won the Fight\n";
     cout<<"\n\nLevel  is completed."
     <<"\nand...............Congrats! you Defeat Murlocs and his Army";
    
   	}
    else
     cout << "\n " <<"You Lost";
}
void startGame(){ 
  int x;
  char treasure;
  jump:
    int choiceOne_Path;
    cout << "\n What would you like to do?";
    cout << "\n\t >> Enter '1' to Village's Forest North Area";
    cout << "\n\t >> Enter '2' to Village's Forest Darkest Area";
    cout << "\n\t >> Enter '3' to Village's Forest Lake Area";
    cout << "\n\t >> Enter '4' to Village's Forest Middle Area";
    cout << "\n\t >> Enter '5' to Village's Forest South Area";
    cout << "\n\t >> Enter '6' to Green Valley";
    retry:
    cout << "\nEnter your choice: ";
    cin >> choiceOne_Path;
    if(choiceOne_Path == 2)
  	{
        Hero->levelUp(1);
        Hero->healthGrow(50);
        Hero->meleeDamageUp(10);
        Hero->rangedDamageUp(20);
        Hero->defenceUp(10);
      
        cout<<"\nYour are in Village's Forest Darkest Area"
        <<"\n This area is deeply dark you need to be careful"
        <<"\nVillage's Forest Darkest Area has many place where you get some tresure ,coin, and some items that hidden by Marlocs's Army ";
        Goback:
        cout << "\n\t >> Enter '1' to Village's Forest Darkest Area I";
        cout << "\n\t >> Enter '2' to Village's Forest Darkest Area II";
        cout << "\n\t >> Enter '3' to Village's Forest Darkest Area III";
        cout << "\n\t >> Enter '4' to Village's Forest Darkest Area IV"; 
        cin>>x;
        if(x==2){
          cout << "\n\tVillage's Forest Darkest Area II is full of dark I can't see anything.....now I am using Fire Torch ,now I can see some place.... there is a something....\n I got Treasure of Murlocs's Army.\n Congratulation!If you  want take and open the treasure?press-'y'" ;
          cin>>treasure;
            if (treasure=='y'){
             cout << "\n\tCongratulation!You got 10 coins.";
             Hero->coinCase(10);
            }
          cout << "\n\n\tNow i am going to find something more ,here is nothing more now i go back";
          goto Goback;
        }else if(x==1){
          
          cout << "\n\n\tVillage's Forest Darkest Area I ,Now i am going to find something.... ,here is a key nothing more now i go back";
          goto Goback;
        }else if(x==3){
          
          cout << "\n\n\tVillage's Forest Darkest Area III ,Oh!,Here is one Enemy(Murlocs's soilder) and  he is coming towards me.\n Enemy:Hey ! you stolen my treasure\n Enemy attacks on you....";
          levelOne();
          cout << "\n\tYou got a key from enemy.";
          goto Goback;
        }else if(x==4){
          cout << "\n\tVillage's Forest Darkest Area IV,Let's go to searching fields .... there is a something....\n I got Treasure of Murlocs's Army.\n Congratulation!If you  want take and open the treasure?press-'y'" ;
          cin>>treasure;
            if (treasure=='y'){
              cout << "\n\tCongratulation!You got a map";
              map();
              Hero->levelUp(2);
            }
        }
        
    }

    if(choiceOne_Path == 1  && Hero->level>=2 )
  	{
   
    Hero->healthGrow(90);
    Hero->meleeDamageUp(20);
    Hero->rangedDamageUp(35);
    Hero->defenceUp(15);
    cout<<"\nYour are in Village's Forest North Area";
    heroStatus();
    levelTwo();
    // level3
    } else
        cout<<"\nYour Level is Low for this field";
        goto jump;

    if(choiceOne_Path == 3 && Hero->level>=3)
  	{   
    
    Hero->healthGrow(140);
    Hero->meleeDamageUp(30);
    Hero->rangedDamageUp(50);
    Hero->defenceUp(25);
    cout<<"\nYour are in Village's Forest Lake Area";
    heroStatus();
    levelThree();
    // level4
    } else
        cout<<"\nYour Level is Low for this field";
        goto jump;

    if(choiceOne_Path == 4 && Hero->level>=4)
  	{
   
    Hero->healthGrow(250);
    Hero->meleeDamageUp(40);
    Hero->rangedDamageUp(65);//it use once
    Hero->defenceUp(40);
    // Rescue Misterous manykl1

    cout<<"\nYour are in Village's Forest Middle Area";
    cout<<"\nPlayer Status--\n";
    heroStatus();
    levelFour();
    } else
        cout<<"\nYour Level is Low for this field";
        goto jump;

    if(choiceOne_Path == 5 && Hero->level>=5)
  	{
  
    Hero->healthGrow(450);
    Hero->meleeDamageUp(50);
    Hero->rangedDamageUp(80);
    Hero->defenceUp(50);
    cout<<"\nYour are in Village's Forest South Area";
    heroStatus();
    levelFive();
    } else
        cout<<"\nYour Level is Low for this field";
        goto jump;

    if(choiceOne_Path == 6 && Hero->level>=5)
  	{
    
    Hero->healthGrow(900);
    Hero->meleeDamageUp(60);
    Hero->rangedDamageUp(95);
    Hero->defenceUp(60);
    cout<<"\nYour are in Green valley";
    heroStatus();
    finalCombat();
    }
    else
        cout<<"\nYour Level is Low for this field";
        goto jump;
}

int main() {
  
   gameIntro();
  
	bool quit = 1;
	char choice;
	jump:
    startGame();
    //pause
    timepause(1);
    // threadclosed
		cout << "Would you like to play again?(y/n)" << endl;
		cin >> choice;
		if (choice == 'y')
		{ //pause
      timepause(1);
      // threadclosed
      cout<<"\nEnjoy your game and ";
			goto jump;
		}
    else{
      //pause
      timepause(1);
      // threadclosed
      system("clear");
			cout<<"\n Thanks for playing game....................";
		}
}
