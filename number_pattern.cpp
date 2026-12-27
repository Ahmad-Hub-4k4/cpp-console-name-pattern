#include <iostream>
using namespace std;
class pattern{
      public:
      	void show(){
	    // for upper half:
	    for (int i = 5 ; i >=1 ; i--) {
	    	for (int j = 1 ; j <= i ; j++){
	    		cout << j;
			}
			for (int s = 1 ; s<=(5 - i)*2 ; s++) {
				cout << " ";
			}
			for (int k = i ; k >=1; k--){
				cout << k;
			}
			cout << endl;
		}
		
		// for lower half:
	    for (int i = 2 ; i <=5 ; i++) {
	    	for (int j = 1 ; j <= i ; j++){
	    		cout << j;
			}
			for (int s = 1 ; s<=(5 - i)*2 ; s++) {
				cout << " ";
			}
			for (int k = i ; k >=1; k--){
				cout << k;
			}
			cout << endl;
		}
	}
};
int main(){
	pattern data;
	data.show();
}

