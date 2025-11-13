#include<iostream>	
#include<vector>
#include<string>
#include<utility>

using namespace std;
template<typename T>
void move_vectors(vector<T>& from, vector<T>& to)
{
	to = move(from);
}

int main()
{
	std::vector <std::string> one = { "test_string1", "test_string2" };
	std::vector <std::string> two;

	move_vectors(one, two);

	return 0;
}