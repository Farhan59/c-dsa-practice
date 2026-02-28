#include <bits/stdc++.h>
using namespace std;
int V;
int travllingSalesmanProblem(int graph[][V], int s)
{
    vector<int> vertex;
    for (int i = 0; i < V; i++)
        if (i != s)
            vertex.push_back(i);
    int min_path = INT_MAX;
    do
    {
        int current_pathweight = 0;
        int k = s;
        for (int i = 0; i < vertex.size(); i++)
        {
            current_pathweight += graph[k][vertex[i]];
            k = vertex[i];
        }
        current_pathweight += graph[k][s];
        cout<<graph[k][s]<<"-";
        min_path = min(min_path, current_pathweight);
        cout<<min_path<<" -";
    }
    while (
        next_permutation(vertex.begin(), vertex.end()));
    return min_path;
}
int main()
{
    int cities_number;
    cout<<"Enter the number of cities :";
    cin>>cities_number>>V;
    int graph[cities_number][V];
    cout<<"\nEnter the cost Matrix : \n";
    for(int i=0; i<cities_number; i++)
    {
        cout<<"\nEnter element of row "<<i+1<<" : "<<endl;
        for(int j=0; j<4; j++)
            cin>>graph[i][j];
    }
    cout<<"\n\nThe cost list is :"<<endl;
    for(int i=0; i<cities_number; i++)
    {
        cout<<"\t";
        for(int j=0; j<4; j++)
            cout<<" "<<graph[i][j]<<" ";
        cout<<endl;
    }
    int s = 0;
    cout << "\nMinimal cost is "<<travllingSalesmanProblem(graph, s) << endl;
    return 0;
}



