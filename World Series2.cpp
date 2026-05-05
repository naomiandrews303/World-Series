#include <iostream>
#include <fstream>
#include <vector>
#include <string>

using namespace std;

// Function prototypes
void getTeams(const string filename, vector<string>& teams);
int findWinner(const string& team, const vector<string>& winners);

int main()
{
    vector<string> teams;
    vector<string> winners;
    string input;

    // Load teams
    getTeams("Teams.txt", teams);

    // Load winners
    getTeams("WorldSeriesWinners.txt", winners);

    // Display teams
    cout << "World Series Teams:\n";
    for (const string& t : teams)
    {
        cout << t << endl;
    }

    // Sentinel loop
    while (true)
    {
        cout << "\nEnter a team name (or type 'quit' to exit): ";
        getline(cin, input);

        if (input == "quit")
            break;

        int wins = findWinner(input, winners);
        cout << input << " has won the World Series " << wins << " time(s).\n";
    }

    return 0;
}

// Reads file into vector
void getTeams(const string filename, vector<string>& teams)
{
    ifstream file(filename);

    if (!file)
    {
        cout << "Error opening file: " << filename << endl;
        exit(1);
    }

    string name;
    while (getline(file, name))
    {
        teams.push_back(name);
    }

    file.close();
}

// Counts occurrences of team in winners list
int findWinner(const string& team, const vector<string>& winners)
{
    int count = 0;

    for (const string& w : winners)
    {
        if (w == team)
            count++;
    }

    return count;
}
