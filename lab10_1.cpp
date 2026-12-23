#include<iostream>
#include<iomanip> //For using setw(), setprecision(), ...
using namespace std;

int main(){
    double loan , rate , pay , interest , total , NewBalance;
    int n = 1;
    
	cout << "Enter initial loan: ";
	cin >> loan ;
	cout << "Enter interest rate per year (%): ";
	cin >> rate ;
	cout << "Enter amount you can pay per year: ";
	cin >> pay ;

	//use 'setw' to set width of table and 'left' to set left-alignment
	//you can change input argument of 'setw()' to see the effect
	//Try to change from 'left' to 'right' and see the effect
	cout << setw(13) << left << "EndOfYear#"; 
	cout << setw(13) << left << "PrevBalance"; 
	cout << setw(13) << left << "Interest"; 
	cout << setw(13) << left << "Total";
	cout << setw(13) << left << "Payment";
	cout << setw(13) << left << "NewBalance";
	cout << "\n";
	

	//use 'fixed' and 'setprecision' to fix the number of decimal digits for displaying
	//you can change input argument of 'setprecision()' to see the effect
	cout << fixed << setprecision(2); 
	
	while (loan > 0){
	    
	    interest = loan*(rate/100) ;
	    total = loan + interest ;
	    NewBalance = total - pay ;
	
	    if (total < pay){
            pay = total;
        }

	    cout << setw(13) << left << n; 
	    cout << setw(13) << left << loan;
	    cout << setw(13) << left << interest;
	    cout << setw(13) << left << total;
	    cout << setw(13) << left << pay;
	    
	    if (NewBalance <= 0){
	        cout << "0.00";
            break;
	    }else{
	        cout << setw(13) << left << NewBalance;
	        cout << "\n";	
	    
	        loan = NewBalance ; 
	        n++;
	    }
	}
	
	return 0;
}