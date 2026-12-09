
#include<iostream>
#include<map>
#include<set>

int main(){

	/*// question no 1
	int n;
	std::cout << "Enter the number of inputs:";
	std::cin >> n;

	std::set <int> student;
	int x;

	for (int i = 0; i < n; ++i) {
		std::cout << "Enter the student id:";
		std::cin >> x;
		student.insert(x);
	}
	std::cout << student.size() << std::endl;
	for (auto it = student.begin(); it != student.end(); ++it) {
		std::cout << it->first << " ";
	}
	*/

	/*
	// question no 2
	int n;
	std::cout << "Enter the number of inputs:";
	std::cin >> n;
	std::set< int> ticket;
	int x;
	int answer = -1;
	for (int i = 0; i < n; ++i) {
		std::cout << "Enter the ticket number:";
		std::cin >> x;
		if (ticket.find(x) != ticket.end()){ // find returns end if not found
			if (answer == -1) // only changes the value of answer if the already existing one is -1 to return the first repeated ticket only
				answer = x;
		}
		else
			ticket.insert(x);
	}
	std::cout << answer;
	*/

	/*
	* //question no 3
	int n;
	std::cout << "Enter the number of inputs:";
	std::cin >> n;

	std::map <std::string, int> fruits;
	std::string name;

	for (int i = 0; i < n; ++i) {
		std::cout << "Enter the name of fruit:";
		std::cin >> name;
		fruits[name]++;
	}
	for (auto it = fruits.begin(); it != fruits.end(); ++it) {
		std::cout << it->first << " " << it->second << std::endl;
	}
	*/

	/*
	//question no 4
	int n, m;
	std::cout << "Enter the number of friends for Ali";
	std::cin >> n;
	std::cout << "Enter the number of friends for Sara";
	std::cin >> m;

	std::map<int, int> ali;
	int x;

	for (int i = 0; i < n; i++){
		std::cout << "Enter the friend id for Ali:";
		std::cin >> x;
		ali[x] = 1;
	}
	std::map<int, int> common;

	for (int i = 0; i < m; i++){
		std::cout << "Enter the friend id for Sara:";
		std::cin >> x;
		if (ali.find(x) != ali.end())
			common[x] = 1;
	}

	if (common.empty()) 
		std::cout << "No common friends";

	else {
		for (auto it = common.begin(); it != common.end(); ++it) {
			std::cout << it->first << " ";
		}
	}
	*/

	int n;
	std::cout << "Enter no of students up for voting:";
	std::cin >> n;
	std::map<std::string, int> votes;
	std::string name;

	for (int i = 0; i < n; i++){
		std::cout << "Enter the name of student " << ":";
		std::cin >> name;
		votes[name]++;
	}
	std::string winner;
	int highest = 0;

	for (auto it = votes.begin(); it != votes.end(); it++)
	{
		if (it->second > highest)
		{
			highest = it->second;
			winner = it->first;
		}
	}
	std::cout << winner << " " << highest;

}