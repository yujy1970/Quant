#include "stock_pub.h"

int Tactic1Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic2Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic3Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic4Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);


int Tactic5Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic6Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic7Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);


int Tactic8Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);


int Tactic9Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);


int Tactic10Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic101Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic102Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);

int Tactic11Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic110Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic111Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic115Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);

int Tactic12Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);

int Tactic126Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic127Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic128Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic129Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);

int Tactic13Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic14Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);


int Tactic15Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic151Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic155Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic16Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic161Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic162Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic163Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic165Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic168Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic166Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);

int Tactic17Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic171Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic172Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic173Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic174Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic175Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic18Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic185Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);

int Tactic19Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic191Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic192Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic195Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);

int Tactic20Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic201Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic202Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic203Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic21Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic210Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic211Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic212Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic213Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic215Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic216Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic217Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);

int Tactic22Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic222Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic224Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic226Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic23Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic24Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic241Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic242Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic243Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);

int Tactic25Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic255Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);

int Tactic26Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic261Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic262Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic263Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic264Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic265Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);

int Tactic266Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic269Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);

int Tactic267Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic268Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);

int Tactic27Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic270Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic271Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic272Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic273Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic274Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic275Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic276Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);

int Tactic28Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic280Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);


int Tactic29Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic291Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic292Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);

int Tactic30Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic301Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic302Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic303Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic304Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic305Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic306Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic307Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic308Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);

int Tactic31Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);


int Tactic32Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic325Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);

int Tactic33Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic331Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic332Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic333Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic335Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic336Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic337Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic338Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic339Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic340Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic341Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic342Condition(char* code, TStockOneDay OneStock[], int nOrder, int nStockLen);



int Tactic34Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic35Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic351Condition(char* code, TStockOneDay OneStock[], int nOrder, int nStockLen);
int Tactic355Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);

int Tactic36Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic361Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic362Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic363Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic364Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic365Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic366Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);

int Tactic37Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic375Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic38Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic381Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic39Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);

int Tactic40Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic401Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic405Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic406Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);

int Tactic41Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic42Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic425Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);

int Tactic43Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic44Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic45Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic46Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic467Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic47Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic471Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic472Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic473Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic478Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic479Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);

int Tactic48Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic481Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic482Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic483Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic49Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic495Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);

int Tactic50Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic500Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);

int Tactic501Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic502Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic503Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic504Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic505Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic506Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic507Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic508Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic509Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic51Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic510Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic511Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic512Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic513Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic514Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic515Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic516Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic517Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic518Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic519Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);

int Tactic520Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic521Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic522Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic523Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic524Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic525Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic526Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic527Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic528Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic529Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic530Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic531Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic532Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic533Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic534Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic536Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic537Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic538Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);

int Tactic52Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic53Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic535Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);

//int Tactic538Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic539Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic54Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic540Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic541Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic542Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic543Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic544Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic545Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);

int Tactic546Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic547Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic548Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic549Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic55Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic550Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic551Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic552Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic553Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic554Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic555Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic556Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic557Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic558Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic559Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);


int Tactic560Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic561Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic562Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic563Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic564Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic565Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic566Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic567Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic568Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic569Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic570Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic571Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic572Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic573Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic574Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic575Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic576Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic577Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic578Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic579Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic580Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic581Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic582Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic583Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic584Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);

int Tactic57Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic571Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic575Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);

int Tactic58Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);

int Tactic585Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic586Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic587Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);

int Tactic59Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic594Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic595Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic596Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic597Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic598Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic591Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic592Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic593Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);

int Tactic60Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic601Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic603Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic604Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic605Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic606Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic607Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic608Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic609Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);

int Tactic61Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic610Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic611Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic612Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic613Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic614Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic615Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic616Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic617Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic618Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic619Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);

int Tactic62Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic620Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic621Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic622Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic623Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic624Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic625Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic626Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic627Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic628Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic629Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic630Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);

int Tactic63Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic631Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic632Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic633Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic634Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic635Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic636Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic637Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic638Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic639Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic640Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic699Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);


int Tactic64Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);

int Tactic641Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic642Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic643Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic645Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);

int Tactic646Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic647Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic648Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic649Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic65Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic650Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic651Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic652Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic653Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic654Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic655Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic656Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic657Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic658Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic659Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);

int Tactic660Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic661Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic66Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);

int Tactic662Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic663Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic664Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic666Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic667Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic668Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic669Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);

//int Tactic67Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic67Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic675Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic676Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic678Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic679Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic680Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic681Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic689Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);

int Tactic68Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic685Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);

int Tactic69Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic691Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic691Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic692Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic695Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic696Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic697Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic698Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);

int Tactic70Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic705Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic71Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic715Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic72Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic721Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic725Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);

int Tactic73Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic731Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic732Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic735Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);

int Tactic74Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic75Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic751Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);

int Tactic76Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic764Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic77Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic78Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);

int Tactic780Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic783Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic784Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic785Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic786Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic787Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);


int Tactic79Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic791Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);

int Tactic80Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic801Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic803Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic805Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic807Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic809Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic811Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);

int Tactic81Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic815Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);

int Tactic82Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic825Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);

int Tactic83Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic835Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);

int Tactic84Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic841Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic842Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);

int Tactic85Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic86Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);

int Tactic87Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic875Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);

int Tactic88Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic880Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic881Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic882Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic883Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic884Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic885Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic886Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic887Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic888Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic89Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);

int Tactic90Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic91Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);

int Tactic92Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic93Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic94Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic95Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic96Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic97Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);

int Tactic900Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic901Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic902Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic903Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic904Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic905Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic906Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic907Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);

int Tactic908Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic909Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);


int Tactic910Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic911Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic912Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic913Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic914Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic915Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic916Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic917Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);

int Tactic920Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic921Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic922Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic923Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic924Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic925Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic926Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic927Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);


int Tactic945Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic946Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic947Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic948Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);

int Tactic950Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic951Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic952Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic953Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);

int Tactic955Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic956Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic957Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic958Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);

int Tactic960Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic961Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic962Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic963Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);

int Tactic965Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic966Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic967Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic968Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);

int Tactic970Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic971Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic972Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic973Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);


int Tactic975Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic976Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic977Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic978Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic979Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);


int Tactic98Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic980Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic981Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic982Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic983Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic984Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);

int Tactic985Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic986Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic987Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic988Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);


int Tactic99Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);

int Tactic990Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic991Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic992Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic993Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic995Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic996Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic997Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic998Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic999Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);










void TestExchange(TStockOneDay OneStock[],int nOrder,int nResultNum,char * pFileName);
float TestExchangeNew(int nInvestType,char * pFileName,float nBalance,float nMinMoney,int nMoneyPart,
					 int nMaxPartNum,bool bVirtualOperate,int nStartDate,int nEndDate,char * pFlag,bool bNeedWrite,char * pAccountFile);
float TestExchangeNew_AccountTrace(int nInvestType,char * pFileName,float nBalance,float nMinMoney,int nMoneyPart,
					 int nMaxPartNum,bool bVirtualOperate,int nStartDate,int nEndDate,char * pFlag,bool bNeedWrite,char * pAccountFile);
//float TestExchangeNew_Vir(int nInvestType,char * pFileName);
void OrganizeByExOrder();

void ExchangeStatistic(char * pFileName);
void Report_AllMethods_Compare(char * pFileName,int nStartDate,char * pOtherResFile);
void Report_EachMethod_Detail(char * pFileName,int nStartDate);
void Report_Equal_Happened(char * pFileName,int nStartDate,int nType);
void Report_AllMethods_Trade_Histroy(char * pFileName,int nStartDate);
void ReportMethodProfit_BeforeExchange(int nStartDate);
void ReportMethodProfit_AfterExchange(int nStartDate,int nEndDate,float nMoneyTimes,int nMaxBuyNum,float nTotalMoney);
void Report_EachMethod_StarProbMap(char * pFileName,int nStartDate);
void Report_EachMethod_Trade_ProfitAndLoss(char * pFileName,int nStartDate);
void Report_AllMethods_StarProbMap(char * pFileName,int nStartDate);
void CalcProfitByMonth(char * pFileName);
void CalcProfitByYear(char * pFileName);
bool ScanLaterForSell2SysResult(char * code,TStockOneDay OneStock[],int j,int nTotal,
					float nRealProfit,float nRealEsc,float nRealFirstProfit,int nSellGap,int nSelect,int mode,int nEndDate);
bool ScanLaterForSell2AccountTrace(char * code,TStockOneDay OneStock[],int j,int nTotal,
					float nRealProfit,float nRealEsc,float nRealFirstProfit,int nSellGap,int nSelect,int mode,int nEndDate);
void ExtendSellMsgToSysresult(int nStartDay,int nEndDay,bool bDisp);
float GetUseMoney(float nBalance,int nMethod,float nMinMoneyUnit,int nMaxPartNum,int nCurPartNum);
float GetUseMoneyByProfit(float nBalance,int nMethod,float nMinMoneyUnit,int nMaxPartNum,int nCurPartNum,float nProfitTime);
void ShowSysResult();
void DecideSellInAdvance(int nMaxPartNum,int nCurDay);
void OrganizeSysResultByProfit(char * pFileName,int nEndDate,bool bNeedWrite);
void OrganizeSysResultByAverGap();



void WriteTraceHistory(char * pFileName,const char * pFlag,bool bNeedRank,int nModeSelect,bool bIfEndFile);
void WriteTraceHistory_ShortMode(char * pFileName,struct TAccountTraceShort * gAccountTrace1,int nAccountTraceNum);
void WriteTraceBySysResult(char * pFileName,char * pFlag,bool bNeedRank,int nModeSelect);
int ReadTraceHistory(char * pFileName,bool bNewRead,bool bNeedControl);
int ReadTraceHistoryNoFilter(char * pFileName,bool bNewRead,bool bNeedControl);
int ReadTradeHistory(char * pFileName);
int UpdateTradeHistory();
//int ReadTraceEndFile(char * pFileName,bool bNewRead);
int ReadTraceHistoryWithMinute(char * pFileName);
void WriteSysResult(char * pFileName,char * pFlag);
int ReadSysResult(char * pFileName,bool bDisp,int nStartDate);

void PrepareSysResultByEndFile(char * pReadFileName,char * pWriteResultName,int nStartDate,int nEndDate);
float ExchangeFromSysResult(char * pReadFileName,char * pWriteResultName,char * pAccountFile,int nStartDate,int nEndDate,bool bUseAnaMoney);
float ExchangeFromAccountTrace(int nStartDate,int nEndDate,bool bUseAnaMoney);

void RebuildProfitForAllBuyTrace(int nStartDay,int nEndDay);
void MakeDayEndFileFromAllBuyTrace(char * pFile,int nEndDay);
void MakeDayEndFileFromAllBuyTrace_Outer(char * pFile,int nEndDay,int nMethodOrder);

void MergeAllTraceHistroy(char * pFile,int nRuleNum);

//typedef void (CallBack_Display)(*CString& StrShow, bool flag);
typedef void (CallBack_Display)(char *StrShow, bool flag);
typedef void (CallBack_Test)();

__declspec(dllexport) int ReadAccount();
__declspec(dllexport) void ShowAccount();
__declspec(dllexport) void ShowLastResult();
__declspec(dllexport) void MergeAllPeriods();
//void VerifyExchange();
int CopyCurDayFromSysResult(int nCurDay,int nCurStartOrder);
int CopyCurDayFromAccountTrace(int nCurDay,int nCurStartOrder);
void SysDisplayMsg(CString& StrResult,bool flag);
void SysDisplayResult(CString& StrResult,bool flag);

//void SysDisplayMsg(char * StrResult);
//void SysDisplayResult(char * StrResult);

//__declspec(dllexport) void MainProcess();
__declspec(dllexport) void MainProcess();
__declspec(dllexport) void TestNewMethod();
__declspec(dllexport) void StartNewClosing();
__declspec(dllexport) void DownloadData();
__declspec(dllexport) void VisitDownload();
__declspec(dllexport) void MainProcess1(CallBack_Test * fun1, CallBack_Test* fun2);
__declspec(dllexport) void SetDisplayEnv(CallBack_Display* fun1, CallBack_Display* fun2);
__declspec(dllexport) void TradingCompetition();

void ExecEachSingleMethod(int nPrevDay, int nEndDay);


void SysDisplayMainLine(CString& StrResult,bool flag);
void SysDisplayBakLine(CString& StrResult,bool flag);

void SysDisplayResult_Vir(CString& StrShow,bool flag);

void RankRuleByHistory(int nCurDay);
void RankRuleByRecent(int nCurDay);
void RankRuleByHistory_new(int nCurDay);
void ReadAllStock();
int GetDayDataFromFile(char code[],struct TStockOneDay OneStock[],int nStartDay,int nEndDay,bool bIndex,char * pDataPath);
int GetDayDataFromFileFaster(const char code[],struct TStockOneDay OneStock[],int nStartDay,int nEndDay,bool bIndex,const char * pDataPath,bool bReadAll);
int GetDayDataFromFile_Fast(char code[],struct TStockOneDay OneStock[],int nStartDay,int nEndDay,bool bIndex,char * pDataPath);
int FindAllDirectoryCodes(char * pDir,const char * pDirFilter);
int FindAllDirectoryCodes1(char * pDir,char * pDirFilter);
void enum_path(char *cpath);
int MakeNewDownLoadBat(int nStartScanDate1,char * pFileName);

int InitIndexDateAndGetLastDate(bool bNeedDownLoad);
int GetIndexDateGap(int nStartDate,int nEndDate);
int FindSameModeTotalBefore(int j,int nMaxPartNum);

int GetIndexDateOrder(int nDate);
int GetIndexDateClose(int nDate);
void MakeChinaSymbols();
float TestExchangeNew_AcountTrace(int nInvestType,float nBalance,float nMinMoney,int nMoneyPart,
					 int nMaxPartNum,bool bVirtualOperate,int nStartDate,int nEndDate);
float GetTotalAccountValue(float nBalance,int nCurDay);

bool IfStockCodeOkUse(char codename[],char stockname[]);

char * GetStockSymbolName(char codename[],char stockname[]);
char * GetRealCode(char code[],char codename[]);
char * GetCodeName(char code[],char codename[]);
void MakeNewSellRuleFromDll();

bool ReadDayMinusRank(int nDateOrder);
void ReadDayExtMinusRank(int nDateOrder,int nTotalCode);
void ReadDay6MinusRank(int nDateOrder,int nTotalCode);
void ReadAver20MinusRank(int nDateOrder,int nTotalCode);
void ReadAver20_3_MinusRank(int nDateOrder,int nTotalCode);
void ReadUpdownRank(int nDateOrder,int nTotalCode);
void ReadTestRank(int nDateOrder,int nTotalCode);

void MakeDayMinusRank(int nDateOrder,int nTotalCode);
void MakeDayExtMinusRank(int nDateOrder,int nTotalCode);
void MakeDay6MinusRank(int nDateOrder,int nTotalCode);
void MakeAver20MinusRank(int nDateOrder,int nTotalCode);
void MakeAver20_3_MinusRank(int nDateOrder,int nTotalCode);
void MakeUpdownRank(int nDateOrder,int nTotalCode);
void MakeTestRank(int nDateOrder,int nTotalCode);

void ReadNewRank(int nDateOrder,int nTotalCode);
void MakeNewRank(int nDateOrder,int nTotalCode);
void RankAgain(int nEndDay);
float nGetTotalSzzsMinusByDate(int nDate);
void InitialDateRank(int nEndDay,char * rootDir);
int ReadCompanyList_GetStockName();
char * GetCodeNameFromCompanyList(char code[],char codename[],char market_cap[],char sector[],char industry[]);
void ShowRiskHint(FILE * fp_u);
void ShowStockForBuyLastDay(FILE * fp_u,float nSzzsAver20Gap);
void ShowStockForBuy(FILE * fp_u,int nCurDay);
void JudgeBuyStockEveryDay(FILE * fp_ex,float nSzzsAver20Gap,float nSzzsAver20Gap_next,float &nLowPrice1,float & nLowerPrice1,int nCurDay,int &nTotal_UP_OkBuy,int &nTotal_DOWN_OkBuy,bool bBuyAgain);
bool JudgeStockOKBuyToday(int nOrder);
int CalcTodayStockNum(int j,int nMaxPartNum,int nMethodType);
int ScanAccountForBuy(int  j,int nInvestType,float  nBankMoney_total,float nBalance,int nMaxPartNum,float &nAvaMoney, __int64 &nCount);
bool GetSzzsDateOrder(char * code, int nDay,int &nDateOrder, int &nStockOrder);
bool GetSzzsDateTotalCode(int nDay,int &nTotalCode);
void Active_ETF_UP();
void Active_ETF_DOWN();
void Active_Short_DOWN();
void Disable_Short();
void Disable_Long();
void ReverseStock();
bool IfHasOption(char * real_code);
bool ReCaculateProfit(int nOrder,char *SCalcCost, char * sProcess);

bool JudgeVilatility(int nOrder);
void DisplayScene();
