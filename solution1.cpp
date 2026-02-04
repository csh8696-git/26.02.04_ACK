#include <string>
#include <vector>

using namespace std;

int solution(vector<string> babbling) {
	int answer = 0;
	vector<string> can = { "aya", "ye", "woo", "ma" };
	for (string word : babbling)
	{
		int babs = 0;
		for (int i = 0; i < word.size(); i++)
		{
			int length = 0;
			for (string c : can)
			{
				if (word[i] == c[0] && word[i + 1] == c[1] && c.size() == 2)
				{
					babs += 2;
					length = 1;
					i += 1;
					break;
				}
				else if (word[i] == c[0]
					&& word[i + 1] == c[1]
					&& word[i + 2] == c[2]
					&& c.size() == 3)
				{
					babs += 3;
					length = 2;
					i += 2;
					break;
				}
			}
			if (i == 0)
			{
				break;
			}
			if (word[i - length] == word[i + 1]) break;
			else if (babs == word.size())
			{
				answer += 1;
			}
		}
	}
	return answer;
}

int solution(vector<string> babbling) {
	int answer = 0;

	for (int i; i < babbling.size(); i++)
	{
		string temp1 = "";
		string temp2 = "";
		for (char c : babbling[i])
		{
			temp1 += c;
			if (temp1 == "aya" || temp1 == "ye" || temp1 == "woo" || temp1 == "ma")
			{
				if (temp2 == temp1) break;
				temp2 = temp1;
				temp1 = "";
			}
		}
		if (temp1.size() == 0) answer++;
	}
	return answer;
}

int solution(vector<string> babbling)
{
	int answer = 0;

	for (string s : babbling)
	{
		int flag = 0; bool j = true;
		for (int i = 0; i < s.length(); i++)
		{
			if (s.substr(i, 3) == "aya" && flag != 1) { flag = 1; i += 2; }
			else if (s.substr(i, 2) == "ma" && flag != 2) { flag = 2; i += 1; }
			else if (s.substr(i, 3) == "woo" & flag != 3) { flag = 3; i += 2; }
			else if (s.substr(i, 2) == "ye" && flag != 4) { flag = 4; i += 1; }
			else { j = false; break; }
		}
		if (j == true) answer++;
	}

	return answer;
}