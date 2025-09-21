#include <iostream>
#include <vector>
#include <string>
using namespace std;

int stoint(string &s){
	int x = 0;
	for(int i = 0; i < s.length(); i++){
		x *= 10;
		x += s[i]-'0';
	}
	return x;
}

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
			if(term[it][0] < ':' && term[it+1][0] < ':'){
				int a, b;
				a = stoint(term[it]);
				b = stoint(term[it+1]);
				switch(op[it]){
					case '/':
						term[it] = to_string(a/b);
						break;
					case '*':
						term[it] = to_string(a*b);
						break;
				}
				term.erase(term.begin()+it+1);
				op.erase(op.begin()+it);
				it--;
			}	
			else{
				cout << 't' << i << " = " << term[it] << ' ' << op[it] << ' ' << term[it+1] << endl;
				op.erase(op.begin() + it);
				term.erase(term.begin() + it);
				term[it] = "t" + to_string(i);
				it--;
				i++;
			}
		}
	}
	for(int it = 1; it != op.size(); it++){
                if(term[it][0] < ':' && term[it+1][0] < ':'){
			int a, b;
                        a = stoint(term[it]);
                        b = stoint(term[it+1]);
                        switch(op[it]){
                                case '-':
                                        term[it] = to_string(a-b);
                                        break;
				case '+':
                                          term[it] = to_string(a+b);
                                        break;
                        }
                        term.erase(term.begin()+it+1);
                        op.erase(op.begin()+it);
                        it--;
		}
		else{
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
