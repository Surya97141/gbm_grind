#include <bits/stdc++.h>
using namespace std;

const int HOME_TEAM_WON=1;

 
void updateScores(const string&team, int points, unordered_map<string,int> &scores)
{
  if(scores.find(team)==scores.end())
  {
    scores[team]=0;
  }
  scores[team]+=points;
}
 

string tournamentWinner(const vector<vector<string>> &competitons, const vector<int> &results)
{
  string currentBestTeam="";
  unordered_map<string,int> scores;
  scores[currentBestTeam]=0; 

  for(size_t idx=0;idx<competitons.size();idx++) 
    {
      int result=results[idx];
      string homeTeam=competitons[idx][0];
      string awayTeam=competitons[idx][1];

      string winingTeam = (result ==HOME_TEAM_WON)?homeTeam:awayTeam;

      updateScores(winingTeam, 3, scores);

      if(scores[winingTeam]>scores[currentBestTeam])
      {
        currentBestTeam=winingTeam;
      }
    }
  return currentBestTeam;
}



