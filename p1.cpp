#include <iostream>
#include <vector>
#include <string>
using namespace std;

int main(){
	int i;
	string in, temp = "";
	vector<string> term;
	vector<char> op;
	getline(cin, in);
	for(auto it = in.begin(); it != in.end(); it++){
		if(*it == ' '){
			in.erase(it);
			it--;
		}
	}
	for(auto it = in.begin(); it != in.end(); it++){
		switch(*it){
			case '+':
			case '-':
			case '/':
			case '*':
			case '=':
				if(temp!="")
					term.push_back(temp);
				temp = "";
				op.push_back(*it);
				break;
			default:
				temp += *it;
		}
	}
	if(temp != "")
		term.push_back(temp);
	i = 0;
	for(int it = 0; it != op.size(); it++){
		if(op[it] == '/' || op[it] == '*'){
			cout << 't' << i << " = " << term[it] << ' ' << op[it] << ' ' << term[it+1] << endl;
			op.erase(op.begin() + it);
			term.erase(term.begin() + it);
			term[it] = "t" + to_string(i);
			it--;
			i++;
		}
	}
	for(int it = 1; it != op.size(); it++){
                if(op[it] != '='){
                        cout << 't' << i << " = " << term[it] << ' ' << op[it] << ' ' << term[it+1] << endl;
			op.erase(op.begin() + it);
                        term.erase(term.begin() + it);
                        term[it] = "t" + to_string(i);
                        it--;
			i++;
        	}
	}
	cout << term[0] << " = " << term[1] << endl;
}
