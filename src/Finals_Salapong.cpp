#include<iostream>
#include<cctype>
#include<iomanip>
#include<unistd.h>
#include<limits>
#include<conio.h>
using namespace std;

string productName[] = {
	//Cream-based Frappuccino
    "Chai Tea Cream Frappuccino",
    "Strawberries and Cream Frappuccino",
    "Full Matcha Cream Frappuccino",
    "Chocolate Chip Cream Frappuccino",
        
    //Coffee-based Frappuccino
    "Espresso Frappuccino",
    "White Mocha Frappuccino",
    "Dark Caramel Coffee Frappuccino",
    "Dark Mocha Frappuccino",
        
    //Iced Tea
    "Iced Black Tea Latte",
    "Iced Matcha and Espresso Fusion",
    "Iced Chai Tea Latte",
    "Iced Green Tea Latte",
        
    //Sandwiches
    "Salmon Dill with Egg",
    "Roasted Chicken Pesto",
    "Ham and Cheese Toastie",
        
    //Pasta
    "Meatball Pasta",
    "Penne Pesto with Mushroom",
    "Plant-Based Classic Lasagna",
        
    //Pastries
    "Banana Bread",
    "Glazed Doughnut",
    "Chocolate Dipped Doughnut",
    "Cinnamon Danish"
};

double productPrice[] = {
    //Cream-based Frappuccino
    190,
    200,
    220,
    180,
        
    //Coffee-based Frappuccino
    210,
    200,
    220,
    200,
        
    //Iced Tea
    200,
    220,
    190,
    205,
        
    //Sandwiches
    150,
    160,
    120,
        
    //Pasta
    170,
    200,
    185,
        
    //Pastries
    80,
    65,
    75,
    120
};

struct recordOrder {
	string productName;
	double productPrice;
	double quantity;
};

void welcomeScrn(){
	system("color 0A");
		
		cout<<"                         ___________"<<endl;                     
		cout<<" _________        .-----------------------."<<endl;              
		cout<<":______.-':      :  .-------------------.  :"<<endl;             
		cout<<"| ______  |      | :                     : |"<<endl;             
		cout<<"|:______B:|      | |                     | |"<<endl;             
		cout<<"|:______B:|      | |      Welcome!!      | |"<<endl;             
		cout<<"|:______B:|      | |      Starsbuck      | |"<<endl;             
		cout<<"|         |      | |      Beverages      | |"<<endl;             
		cout<<"|:_____:  |      | |                     | |"<<endl;             
		cout<<"|    ==   |      | :                     : |"<<endl;             
		cout<<"|       O |      :  '-------------------'  :"<<endl;             
		cout<<"|       o |      :'---...___________...---'"<<endl;              
		cout<<"|       o |-._.-i___|'                  |"<<endl;              
		cout<<"|'-.____o_|   '-.   '-...___________...-'  `-._"<<endl;          
		cout<<":_________:      `.________________________    `-.___.-."<<endl; 
		cout<<"                 .'.eeeeeeeeeeeeeeeeeeeeee.'.       :___:"<<endl;
		cout<<"               .'.eeeeeeeeeeeeeeeeeeeeeeeeee.'."<<endl;         
		cout<<"              :________________________________:"<<endl;
		
		cout<<endl<<"\tWelcome to Starsbuck Beverages! Proceed to order!"<<endl;
		cout<<"\t";
		system("pause");
		system("cls");
}

void loadingScrn(){
	system("color 08");
	
		cout<<"                         __________"<<endl;                     
		cout<<" _________        .----------------------."<<endl;              
		cout<<":______.-':      :  .------------------.  :"<<endl;             
		cout<<"| ______  |      | :                    : |"<<endl;             
		cout<<"|:______B:|      | |                    | |"<<endl;             
		cout<<"|:______B:|      | |                    | |"<<endl;             
		cout<<"|:______B:|      | |                    | |"<<endl;             
		cout<<"|         |      | |                    | |"<<endl;             
		cout<<"|:_____:  |      | |                    | |"<<endl;             
		cout<<"|    ==   |      | :                    : |"<<endl;             
		cout<<"|       O |      :  '------------------'  :"<<endl;             
		cout<<"|       o |      :'---...__________...---'"<<endl;              
		cout<<"|       o |-._.-i___|'                 |"<<endl;              
		cout<<"|'-.____o_|   '-.   '-...__________...-'  `-._"<<endl;          
		cout<<":_________:      `.________________________   `-.___.-."<<endl; 
		cout<<"                 .'.eeeeeeeeeeeeeeeeeeeeee.'.      :___:"<<endl;
		cout<<"               .'.eeeeeeeeeeeeeeeeeeeeeeeeee.'."<<endl;         
		cout<<"              :________________________________:"<<endl;
		
		sleep(1);
		system("cls");
		system("color 0E");
		
		cout<<"                         __________"<<endl;                     
		cout<<" _________        .----------------------."<<endl;              
		cout<<":______.-':      :  .------------------.  :"<<endl;             
		cout<<"| ______  |      | :                    : |"<<endl;             
		cout<<"|:______B:|      | |                    | |"<<endl;             
		cout<<"|:______B:|      | |   System Loading   | |"<<endl;             
		cout<<"|:______B:|      | |   Please Wait...   | |"<<endl;             
		cout<<"|         |      | |     .  .  .  .     | |"<<endl;             
		cout<<"|:_____:  |      | |                    | |"<<endl;             
		cout<<"|    ==   |      | :                    : |"<<endl;             
		cout<<"|       O |      :  '------------------'  :"<<endl;             
		cout<<"|       o |      :'---...__________...---'"<<endl;              
		cout<<"|       o |-._.-i___|'                 |"<<endl;              
		cout<<"|'-.____o_|   '-.   '-...__________...-'  `-._"<<endl;          
		cout<<":_________:      `.________________________   `-.___.-."<<endl; 
		cout<<"                 .'.eeeeeeeeeeeeeeeeeeeeee.'.      :___:"<<endl;
		cout<<"               .'.eeeeeeeeeeeeeeeeeeeeeeeeee.'."<<endl;         
		cout<<"              :________________________________:"<<endl;
		
		sleep(2);
		system("cls");
		system("color 0C");
		
		cout<<"                         __________"<<endl;                     
		cout<<" _________        .----------------------."<<endl;              
		cout<<":______.-':      :  .------------------.  :"<<endl;             
		cout<<"| ______  |      | :                    : |"<<endl;             
		cout<<"|:______B:|      | |                    | |"<<endl;             
		cout<<"|:______B:|      | |     Welcome to     | |"<<endl;             
		cout<<"|:______B:|      | |      San Beda      | |"<<endl;             
		cout<<"|         |      | |     University     | |"<<endl;             
		cout<<"|:_____:  |      | |                    | |"<<endl;             
		cout<<"|    ==   |      | :                    : |"<<endl;             
		cout<<"|       O |      :  '------------------'  :"<<endl;             
		cout<<"|       o |      :'---...__________...---'"<<endl;              
		cout<<"|       o |-._.-i___|'                 |"<<endl;              
		cout<<"|'-.____o_|   '-.   '-...__________...-'  `-._"<<endl;          
		cout<<":_________:      `.________________________   `-.___.-."<<endl; 
		cout<<"                 .'.eeeeeeeeeeeeeeeeeeeeee.'.      :___:"<<endl;
		cout<<"               .'.eeeeeeeeeeeeeeeeeeeeeeeeee.'."<<endl;         
		cout<<"              :________________________________:"<<endl;
		
		sleep(2);
		system("cls");
		system("color 0C");
		
		cout<<"                         __________"<<endl;                     
		cout<<" _________        .----------------------."<<endl;              
		cout<<":______.-':      :  .------------------.  :"<<endl;             
		cout<<"| ______  |      | :                    : |"<<endl;             
		cout<<"|:______B:|      | |    Bachelor  of    | |"<<endl;             
		cout<<"|:______B:|      | |     Science in     | |"<<endl;             
		cout<<"|:______B:|      | |  Computer Science  | |"<<endl;             
		cout<<"|         |      | |      Students      | |"<<endl;             
		cout<<"|:_____:  |      | |        ACS1        | |"<<endl;             
		cout<<"|    ==   |      | :                    : |"<<endl;             
		cout<<"|       O |      :  '------------------'  :"<<endl;             
		cout<<"|       o |      :'---...__________...---'"<<endl;              
		cout<<"|       o |-._.-i___|'                 |"<<endl;              
		cout<<"|'-.____o_|   '-.   '-...__________...-'  `-._"<<endl;          
		cout<<":_________:      `.________________________   `-.___.-."<<endl; 
		cout<<"                 .'.eeeeeeeeeeeeeeeeeeeeee.'.      :___:"<<endl;
		cout<<"               .'.eeeeeeeeeeeeeeeeeeeeeeeeee.'."<<endl;         
		cout<<"              :________________________________:"<<endl;
		
		sleep(2);
		system("cls");
}

void productMenu (){
    cout<<"\t _______________________________________________________________________________________"<<endl;
    cout<<"\t|                                                                                       |"<<endl;
    cout<<"\t|\tBlended Beverages                                                               |"<<endl;
    cout<<"\t|_______________________________________________________________________________________|"<<endl;
    cout<<"\t|\t \t|\t\t\t\t\t\t|\t\t\t|"<<endl;
    cout<<"\t|\t#\t|\tCream-based Frappuccino\t\t\t|\tPrice           |"<<endl;
    cout<<"\t|_______________|_______________________________________________|_______________________|"<<endl;
    cout<<"\t|\t \t|\t\t\t\t\t\t|\t\t\t|"<<endl;

    int maxLength = 0;
    for (int i = 0; i < 22; i++){
        if (productName[i].length() > maxLength){
            maxLength = productName[i].length();
        }
    }

    for (int productNumber = 0; productNumber < 4; productNumber++){
        cout<<fixed<<setprecision(2);
        cout<<"\t|\t"<<productNumber+1<<"\t|\t"<<setw(maxLength)<<left<<productName[productNumber]<<"\t|\tPhp"<<productPrice[productNumber]<<"\t|"<<endl;
    }
    
    cout<<"\t|_______________|_______________________________________________|_______________________|"<<endl;
    cout<<"\t|\t \t|\t\t\t\t\t\t|\t\t\t|"<<endl;
    cout<<"\t|\t#\t|\tCoffee-based Frappuccino\t\t|\tPrice           |"<<endl;
    cout<<"\t|_______________|_______________________________________________|_______________________|"<<endl;
    cout<<"\t|\t \t|\t\t\t\t\t\t|\t\t\t|"<<endl;
    
    for (int productNumber = 0; productNumber < 4; productNumber++){
        cout<<fixed<<setprecision(2);
        cout<<"\t|\t"<<productNumber+5<<"\t|\t"<<setw(maxLength)<<left<<productName[productNumber+4]<<"\t|\tPhp"<<productPrice[productNumber+4]<<"\t|"<<endl;
    }
    
    cout<<"\t|_______________|_______________________________________________|_______________________|"<<endl;
    cout<<"\t|                                                                                       |"<<endl;
    cout<<"\t|\tTeavana Tea                                                                     |"<<endl;
	cout<<"\t|_______________________________________________________________________________________|"<<endl;
    cout<<"\t|\t \t|\t\t\t\t\t\t|\t\t\t|"<<endl;
    cout<<"\t|\t#\t|\tIced Tea\t\t\t\t|\tPrice           |"<<endl;
    cout<<"\t|_______________|_______________________________________________|_______________________|"<<endl;
    cout<<"\t|\t \t|\t\t\t\t\t\t|\t\t\t|"<<endl;
    
    for (int productNumber = 0; productNumber < 4; productNumber++){
        cout<<fixed<<setprecision(2);
        cout<<"\t|\t"<<productNumber+9<<"\t|\t"<<setw(maxLength)<<left<<productName[productNumber+8]<<"\t|\tPhp"<<productPrice[productNumber+8]<<"\t|"<<endl;
    }
    
    cout<<"\t|_______________|_______________________________________________|_______________________|"<<endl;
    cout<<"\t|                                                                                       |"<<endl;
    cout<<"\t|\tFood                                                                            |"<<endl;
	cout<<"\t|_______________________________________________________________________________________|"<<endl;
    cout<<"\t|\t \t|\t\t\t\t\t\t|\t\t\t|"<<endl;
    cout<<"\t|\t#\t|\tSandwiches\t\t\t\t|\tPrice           |"<<endl;
    cout<<"\t|_______________|_______________________________________________|_______________________|"<<endl;
    cout<<"\t|\t \t|\t\t\t\t\t\t|\t\t\t|"<<endl;
    
    for (int productNumber = 0; productNumber < 3; productNumber++){
        cout<<fixed<<setprecision(2);
        cout<<"\t|\t"<<productNumber+13<<"\t|\t"<<setw(maxLength)<<left<<productName[productNumber+12]<<"\t|\tPhp"<<productPrice[productNumber+12]<<"\t|"<<endl;
    }
    
    cout<<"\t|_______________|_______________________________________________|_______________________|"<<endl;
    cout<<"\t|\t \t|\t\t\t\t\t\t|\t\t\t|"<<endl;
    cout<<"\t|\t#\t|\tPasta\t\t\t\t\t|\tPrice           |"<<endl;
    cout<<"\t|_______________|_______________________________________________|_______________________|"<<endl;
    cout<<"\t|\t \t|\t\t\t\t\t\t|\t\t\t|"<<endl;
    
    for (int productNumber = 0; productNumber < 3; productNumber++){
        cout<<fixed<<setprecision(2);
        cout<<"\t|\t"<<productNumber+16<<"\t|\t"<<setw(maxLength)<<left<<productName[productNumber+15]<<"\t|\tPhp"<<productPrice[productNumber+15]<<"\t|"<<endl;
    }
    
    cout<<"\t|_______________|_______________________________________________|_______________________|"<<endl;
    cout<<"\t|\t \t|\t\t\t\t\t\t|\t\t\t|"<<endl;
    cout<<"\t|\t#\t|\tPastries\t\t\t\t|\tPrice           |"<<endl;
    cout<<"\t|_______________|_______________________________________________|_______________________|"<<endl;
    cout<<"\t|\t \t|\t\t\t\t\t\t|\t\t\t|"<<endl;
    
    for (int productNumber = 0; productNumber < 4; productNumber++){
        cout<<fixed<<setprecision(2);
        cout<<"\t|\t"<<productNumber+19<<"\t|\t"<<setw(maxLength)<<left<<productName[productNumber+18]<<"\t|\tPhp"<<productPrice[productNumber+18]<<"\t|"<<endl;
    }
    
    cout<<"\t|_______________|_______________________________________________|_______________________|"<<endl;
}

void endScrn(){
	system("color 0E");
		
	cout<<"Thank you for using this program!"<<endl;
	cout<<"Programmer Name: Donn Ronniel G. Salapong"<<endl;
	cout<<"Email: 2023-01951@sanbeda.edu.ph"<<endl;
	cout<<"Contact Number: 09637247275"<<endl<<endl;
}

int main(){
	loginPage: {
		welcomeScrn();
		
		int passwordCounter = 1;
		
		do {
			system("color 0A");
			cout<<"\t __________________________________________________________________________________________________"<<endl;
			cout<<"\t|                                                                                                  |"<<endl;
			cout<<"\t|      Welcome, Starsbuck Beverages Customer! Please enter your login credentials to proceed.      |"<<endl;
			cout<<"\t|__________________________________________________________________________________________________|"<<endl<<endl;
			
			string correctUsername="sanbeda";
			string correctPassword="sanbeda";
			
			string enterUsername;
			string enterPassword="";
			
			cout<<"\tEnter Username: ";
			cin>>enterUsername;
			
			char forMask;
			cout<<"\tEnter Password: ";
			forMask=_getch();
			
			while (forMask != 13){
	            if (forMask == 8){
	                if (!enterPassword.empty()){
	                    cout<<"\b \b";
	                    enterPassword=enterPassword.substr(0,enterPassword.size()-1);
	                }
	            }
				else {
	                enterPassword.push_back(forMask);
	                cout<<'*';
	            }
	            forMask=_getch();
	        }
			
			cout<<endl;
			
			if (enterPassword==correctPassword&&enterUsername==correctUsername){
				cout<<endl<<"\tLogin Successful.";
				sleep(1);
				cout<<" Proceeding to the Main Menu ";
				sleep(1);
				cout<<". ";
				sleep(1);
				cout<<". ";
				sleep(1);
				cout<<". ";
				sleep(1);
				system("cls");
				goto mainProg;
			}
			else {
				system("color 0C");
				cout<<endl<<"\tUsername or Password is incorrect.";
				sleep(1);
				system("cls");
				passwordCounter++;
			}
		}
		while (passwordCounter<=3);
			cout<<"\tYou've entered the wrong password 3 times, the account is locked."<<endl;
			sleep(1);
			cout<<"\tProgram will now automatically close ";
			sleep(1);
			cout<<". ";
			sleep(1);
			cout<<". ";
			sleep(1);
			cout<<". ";
			sleep(1);
			system("cls");
			endScrn();
		return 0;
	}

	mainProg: {
		loadingScrn();
		
		char orderAgain;
		
		cin.ignore();
	
		do {
			system("color 0A");
	
		    cout<<"\t __________________________________________________"<<endl;
		    cout<<"\t|                                                  |"<<endl;
		    cout<<"\t|      Welcome, Starsbuck Beverages Customer!      |"<<endl;
		    cout<<"\t|__________________________________________________|"<<endl<<endl;
		    
		    sleep(1);
		    
		    string customerName, contactNumber, emailAddress, address;
		    
		    cout<<"\tBefore proceeding to order, please enter the following:"<<endl<<endl;
		    
		    sleep(1);
		    
		    cout<<"\tCustomer Name: \t\t";
		    getline(cin,customerName);
		    
		    sleep(1);
		    
		    cout<<"\tContact Number: \t";
		    getline(cin,contactNumber);
		    
		    sleep(1);
		    
		    cout<<"\tEmail Address: \t\t";
		    getline(cin,emailAddress);
		    
		    sleep(1);
		    
		    cout<<"\tAddress: \t\t";
		    getline(cin,address);
		    
		    sleep(1);
		    
		    cout<<endl;
		    
		    cout<<"\tWelcome "<<customerName<<"! You will now be redirected to the Product Menu to order.";
		    sleep(1);
			cout<<".";
			sleep(1);
			cout<<".";
			sleep(1);
			cout<<".";
			sleep(1);
			cout<<".";
			sleep(1);
			system("cls");
			
			system("color 0A");
		
		    cout<<"\t __________________________________________________"<<endl;
		    cout<<"\t|                                                  |"<<endl;
		    cout<<"\t|      Welcome, Starsbuck Beverages Customer!      |"<<endl;
		    cout<<"\t|__________________________________________________|"<<endl<<endl;
		    
		    sleep(1);
		    
		    cout<<"\tCustomer Name: \t\t"<<customerName<<endl;
		    cout<<"\tContact Number: \t"<<contactNumber<<endl;
		    cout<<"\tEmail Address: \t\t"<<emailAddress<<endl;
		    cout<<"\tAddress: \t\t"<<address<<endl;
		
			sleep(1);
			
			char goNext;
		    
		    const int maxOrders = 10;
			recordOrder orders[maxOrders];
			int orderCount = 0;
			
			sleep(1);
			
			productMenu();
		    
		    do {
		    	cout<<endl;
		    	
		    	double enterProdnumber;
		    
			    cout<<"\tOrder "<<orderCount+1<<"/10: Place your order (Enter the product number of your choice): ";
			    
			    while (!(cin>>enterProdnumber)||enterProdnumber<1||enterProdnumber>22){
			    	sleep(1);
			    	cin.clear();
			    	cin.ignore(numeric_limits<streamsize>::max(), '\n');
			    	cout<<"\tThe product number you entered is invalid! Please refer to the Product Menu."<<endl<<endl;
			    	cout<<"\tOrder "<<orderCount+1<<"/10: Place your order (Enter the product number of your choice): ";
				}
				
				sleep(1);
				
				double enterQuantity;
				
				int prodIndex = enterProdnumber - 1;
				recordOrder order;
				
				cout<<"\tEnter the quantity for "<<productName[prodIndex]<<": ";
				
				while (!(cin >> enterQuantity) || enterQuantity <= 0) {
					sleep(1);
			        cout<<"\tInvalid quantity. Please enter a positive number."<<endl;
			        cout<<"\tEnter the quantity for "<<productName[prodIndex]<<": ";
			        sleep(1);
			    }
			    
			    order.quantity = enterQuantity;
				
				sleep(1);
				
				if (orderCount < maxOrders){	
			    	order.productName = productName[prodIndex];
			    	order.productPrice = productPrice[prodIndex];
			    		
			    	orders[orderCount] = order;
			    	orderCount++;
			    		
			    	cout<<"\tOrdered: "<<order.productName<<" for Php "<<order.productPrice*order.quantity<<endl;
			    		
			    	if (orderCount!=10){
			    		sleep(1);
					    cout<<endl;
					    
						cout<<"\tDo you wish to order another product? Choosing otherwise will automatically proceed to check out. (y/n): ";
						cin>>goNext;
						sleep(1);
						    
						if (toupper(goNext=='Y')){
							system("cls");
						}
					}
				}
			}	while (toupper(goNext)=='Y'&&orderCount!=10);
			
			if (orderCount==10){
				sleep(1);
				cout<<"\tOrders have reached maximum."<<endl<<endl;
				sleep(1);
			}
			
			cout<<endl;
			
			cout<<"\tRecording your orders! Please wait.";
			sleep(1);
			cout<<".";
			sleep(1);
			cout<<".";
			sleep(1);
			cout<<".";
			sleep(1);
			cout<<".";
			sleep(1);
			system("cls");
			
			cout<<"\t                                       _________________________"<<endl;
		    cout<<"\t                                      |                         |"<<endl;
		    cout<<"\t                                      |      Order Summary      |"<<endl;
		    cout<<"\t                                      |_________________________|"<<endl<<endl;
			
			double totalAmount = 0.0;
			
			cout<<"\t ______________________________________________________________________________________________________"<<endl;
		    cout<<"\t|                       |\t\t\t\t\t\t|\t\t\t       |"<<endl;
		    cout<<"\t|       Quantity:       |\tProduct\t\t\t\t\t|\tPrice (per item)       |"<<endl;
		    cout<<"\t|_______________________|_______________________________________________|______________________________|"<<endl;
		    cout<<"\t|                       |\t\t\t\t\t\t|\t\t\t       |"<<endl;
		    
		    int maxLength = 0;
		    
		    for (int i = 0; i < orderCount; i++){
		        if (orders[i].productName.length() > maxLength){
		            maxLength = orders[i].productName.length();
		        }
		    }
			
			for (int i = 0; i < orderCount; i++) {
			    cout<<"\t|\t"<<orders[i].quantity<<"\t\t|\t"<<setw(maxLength)<<left<<orders[i].productName<<"\t\t|\tPhp "<<fixed<<setprecision(2)<<orders[i].productPrice<<"\t       |"<<endl;
			    totalAmount += orders[i].productPrice*orders[i].quantity;
			}
			
			cout<<"\t|_______________________|_______________________________________________|______________________________|"<<endl;
			cout<<"\t|                                                                                                      |"<<endl;
			cout<<"\t \t"<<setw(53)<<"Total Amount: "<<"\t\t\tPhp "<<totalAmount<<endl;
			cout<<"\t|______________________________________________________________________________________________________|"<<endl;
			
			sleep(1);
			
			double paymentCash;
			
			cout<<endl;
			
			cout<<"\tPlease enter the amount of cash you will pay: Php ";
			cin>>paymentCash;
			
			sleep(1);
			
			while (paymentCash<totalAmount){
				sleep(1);
				cout<<"\tThe value entered is insufficient to pay the order. Please try again."<<endl<<endl;
				cout<<"\tPlease enter the amount of cash you will pay: Php ";
				cin>>paymentCash;
				sleep(1);
			}
			
			cout<<"\tYou paid Php "<<paymentCash<<endl;
			cout<<"\tYour change will be Php "<<paymentCash-totalAmount<<endl;
			
			sleep(1);
			
			cout<<endl;
			
			cout<<"\tThank you for ordering! Now printing your receipt.";
			sleep(1);
			cout<<".";
			sleep(1);
			cout<<".";
			sleep(1);
			cout<<".";
			sleep(1);
			cout<<".";
			sleep(1);
			system("cls");
			
			cout<<"\t                                       ___________________________"<<endl;
		    cout<<"\t                                      |                           |"<<endl;
		    cout<<"\t                                      |      Printed Receipt      |"<<endl;
		    cout<<"\t                                      |___________________________|"<<endl<<endl;
		    
		    cout<<"\t ______________________________________________________________________________________________________"<<endl;
		    cout<<"\t|                                                                                                      |"<<endl;
			cout<<"\t|                                          Starsbuck Beverages                                         |"<<endl;
			cout<<"\t|______________________________________________________________________________________________________|"<<endl;
			cout<<"\t|                                                                                                      |"<<endl;
			cout<<"\t \tCustomer Name: \t\t"<<customerName<<endl;
			cout<<"\t \tContact Number: \t"<<contactNumber<<endl;
			cout<<"\t \tEmail Address: \t\t"<<emailAddress<<endl;
			cout<<"\t \tAddress: \t\t"<<address<<endl;
			cout<<"\t|______________________________________________________________________________________________________|"<<endl;
		    cout<<"\t|                       |\t\t\t\t\t\t|\t\t\t       |"<<endl;
		    cout<<"\t|       Quantity:       |\tProduct\t\t\t\t\t|\tPrice (per item)       |"<<endl;
		    cout<<"\t|_______________________|_______________________________________________|______________________________|"<<endl;
		    cout<<"\t|                       |\t\t\t\t\t\t|\t\t\t       |"<<endl;
		    
		    for (int i = 0; i < orderCount; i++){
		        if (orders[i].productName.length() > maxLength){
		            maxLength = orders[i].productName.length();
		        }
		    }
			
			for (int i = 0; i < orderCount; i++){
				cout<<"\t|\t"<<orders[i].quantity<<"\t\t|\t"<<setw(maxLength)<<left<<orders[i].productName<<"\t\t|\tPhp "<<fixed<<setprecision(2)<<orders[i].productPrice<<"\t       |"<<endl;
			}
			
			cout<<"\t|_______________________|_______________________________________________|______________________________|"<<endl;
			cout<<"\t|                                                                                                      |"<<endl;
			cout<<"\t \t"<<setw(53)<<"Total Amount: "<<"\t\t\tPhp "<<totalAmount<<endl;
			cout<<"\t|______________________________________________________________________________________________________|"<<endl;
			cout<<"\t|                                                                                                      |"<<endl;
			cout<<"\t \t"<<setw(53)<<"Amount Paid: "<<"\t\t\tPhp "<<paymentCash<<endl;
			cout<<"\t|______________________________________________________________________________________________________|"<<endl;
			
			if ((paymentCash-totalAmount)>0){
				cout<<"\t|                                                                                                      |"<<endl;
				cout<<"\t \t"<<setw(53)<<"Change: "<<"\t\t\tPhp "<<paymentCash-totalAmount<<endl;
				cout<<"\t|______________________________________________________________________________________________________|"<<endl;
			}
			
			cout<<endl;
			
			sleep(1);
			
			cout<<"\tDo you wish to order again? Choosing to order again will lead you back to the customer information page. (y/n): ";
			cin>>orderAgain;
			
			if (toupper(orderAgain)=='Y'){
				sleep(1);
				system("cls");
			}
			
			cin.ignore();
		}
		while (toupper(orderAgain)=='Y');
		
		sleep(1);
		
		system("cls");
	}
	
	end: {
		endScrn();
		return 0;
	}
}
