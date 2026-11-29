/*
    Header file for all structures and function prototypes
    easier to use test functions
*/

#pragma once

#include <string>

using namespace std;

const int MAX_PLAYERS = 10;
const int MAX_FIXTURES = 10;

struct player
{
  int playerid;
  string real_name;
  string gamer_tag;
  string current_role;
  int rating;
  float winRate;
  float kdRatio;
  string scout_status;
};

struct game
{
  int gameid;
  string game_name;
};

struct fixture
{
  int fixture_id;
  string opponent;
  string matchdate;
  game match_stats;
};

struct Node
{
  player data;
  Node *next;
};

// inline function
inline bool isPlayerSigned(const player &p) {
  return p.scout_status == "Signed";
}

// recursive
int findBestPlayerIndex(player team[], int n);

// sorting and overloads
void sortById(fixture fixtures[], int count);
void sortById(game games[], int count);

// Function Prototypes: FileI/O and Linear Search
void readingInputfiles(string filename, player Players[], int *p_numPlayers,
                       int maxPlayers = MAX_PLAYERS);
void writeToOutputFile(string filename, const player Players[], int numPlayers);

void writingToFixturesOutputFile(string filename, const fixture Fixtures[],
                                 int numFixtures);
void readingFixturesInputFiles(string filename, fixture Fixtures[],
                               int *p_numFixtures,
                               int maxFixtures = MAX_FIXTURES);

int searchForPlayerID(const player Players[], int size, int playerID);

// linked list
Node *findCandidate(Node *head, const int &id);
bool addCandidate(Node *&head, const player &p);
bool popCandidate(Node *&head, player &out);
bool removeCandidateById(Node *&head, int targetId);
void showShortList(const Node *head);
void clearList(Node *&head);

// short list submenu
void showShortlistMenu();
void runShortlistMenu(Node *&head, player Players[], int numPlayers);

// Menu
void showMenu();
void listPlayers(const player Players[], int numPlayers);
void listFixtures(const fixture Fixtures[], int numFixtures);
void runMenu(player Players[], int numPlayers, fixture Fixtures[],
             int numFixtures, game games[], int numGames);