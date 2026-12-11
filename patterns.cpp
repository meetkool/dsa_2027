#include <bits/stdc++.h>
using namespace std;

// https://docs.google.com/document/d/1yJFPw0mq8MxTnVzKtRrQQcGkm1RYB5_5LHuwafb5Cbw/edit?tab=t.0

int main() {
    int n=6;
	for(int i =0;n>i ;i++){
	 	for(int i =0;n>i ;i++){
	 cout << "*";   
	}   
	cout << endl;
	}





    // int n=6;
	for(int i =n;i>=0 ;i--){
	 	for(int j =i;n>j ;j++){
	 cout << "*";   
	}   
	cout << endl;
	}
	

	
	

    // int n=6;
	for(int i =0;n>i ;i++){
	 	for(int j =i;n>j ;j++){
	 cout << "*";   
	}   
	cout << endl;
	}

// int n = 6;

for(int i=1; n>=i ;i++){
    for(int j=i;j<n;j++){
        cout<<" ";
    }
    
    
    for(int j=i;j>0;j--){
        cout<<"* ";
    }
     	cout << endl;
    
}


// int n=6 ;

for(int i=1; n>=i ;i++){
    for(int j=i;j<n;j++){
        cout<<" ";
    }
    
    
        for (int j = 1; j <= 2 * i-1; j++) {
            cout << "*";
        }
    
    
    
     	cout << endl;
    
}


for(int i=n-1; i>=1 ;i--){
    for(int j=i;j<n;j++){
        cout<<" ";
    }
    
    
        for (int j = 1; j <= 2 * i-1; j++) {
            cout << "*";
        }
    
    
    
     	cout << endl;
    
}

// int n=6;

 for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= i; j++) cout << "*";
        for (int s = 1; s <= 2 * (n - i); s++) cout << " ";
        for (int j = 1; j <= i; j++) cout << "*";
        cout << "\n";
    }



 for (int i = n; i >= 1; i--) {
        for (int j = 1; j <= i; j++) cout << "*";
        for (int s = 1; s <= 2 * (n - i); s++) cout << " ";
        for (int j = 1; j <= i; j++) cout << "*";
        cout << "\n";
    }




    for (int i = n; i >= 1; i--) {
        for (int j = 1; j <= i; j++) {
            cout << "*";
        }
        cout << "\n";
    }

    cout << "\n\n";

    for (int i = 1; i <= n; i++) {
        for (int s = 1; s <= n - i; s++) {
            cout << " ";
        }
        for (int j = 1; j <= i; j++) {
            cout << "*";
        }
        cout << "\n";
    }
    

   



}


