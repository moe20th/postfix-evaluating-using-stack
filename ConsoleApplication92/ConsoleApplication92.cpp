#include <iostream>
#include <stack>
#include <string>
#include <cmath>
using namespace std;

int main(){
	stack<int> st;
	string str, result;
	cout << "Enter expression: ";
	cin >> str;
	
	for (int i = 0; i < str.length(); i++) {
		if (isdigit(str[i])) {
			st.push(str[i] - '0');
		}
		else {
			int temp1 = st.top();
			st.pop();
			int temp2 = st.top();
			st.pop();
			if (str[i] == '*') {
				st.push(temp1 * temp2);
			}
			else if (str[i] == '/') {
				st.push(temp1 / temp2);

			}
			else if (str[i] == '+') {
				st.push(temp1 + temp2);

			}
			else if (str[i] == '-' ) {
				st.push(temp2 - temp1);

			}

		}




	}
		cout << "Result: " << st.top();




}

