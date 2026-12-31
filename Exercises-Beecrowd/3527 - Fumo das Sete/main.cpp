#include <iostream>

using namespace std;

int main()
{

    int h = 0, m = 0, totminA = 0, totminP = 0;
    bool livre = true;
    cin>> h >> m ;
    totminP = (h*60)+ m;
    for(int i = 0; i < 3; i++)
    {
        cin>> h >> m ;
        totminA = (h*60)+ m;

        if( (totminA > 420) && (totminP < totminA) )
        {
            livre = false;
        }

        if(livre)
        {
            cout<< "LIVRE" <<endl;
        }
        else
        {
            cout<< "FUMO" <<endl;
        }


    }





    return 0;
}
