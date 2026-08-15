#include "find_and_change.cpp"

int trouver_tous(string tx, string fnd, char fnd1 = 'i')
{
	int nomb = 0, pos=0;
	
	if(fnd1 == 'i')
	{
		while(tx.find(fnd, pos) != -1)
		{
			pos+=tx.find(fnd, pos);
			nomb++;
		}
	}
	else
	{
		while(tx.find(fnd1, pos) != -1)
		{
			pos+=tx.find(fnd1, pos);
			nomb++;
		}
	}
	
	return nomb;
}

string* separer(char separ, string input)
{
	int taille_mas = 0;
	
	string arr[trouver_tous(input, "", separ)+1];
	string buff = "";
	
	for(int i = 0; i < input.size(); i++)
	{
		if(input[i] != separ)
		{
			buff += input[i];
		}
		else
		{
			arr[taille_mas] = buff;
			buff = "";
			taille_mas++;
		}
	}
	
	return &arr[0];
}

void proesus(string ensembl, string phrase)
{
	int taillze = (trouver_tous(ensembl, "", '-'))*2;
	
	string* separ_copy = separer(',', ensembl);
	
	//cout << sizeof(separ_copy);
	
	string mapa[taillze];
	string nonpres[taillze/2];
		
	for(int h = 0; h < taillze/2; h++)
	{
		nonpres[h] = separ_copy[h];
	}
	
	for(int j = 0; j < taillze; j++)
	{
		string* tirer = separer('-', nonpres[j/2]);
		string para[2];
		
		para[0] = tirer[0];		para[1] = tirer[1];
		
		mapa[j] = para[j%2-1];
		
		cout << mapa[j] << " ";
	}
}

int main()
{
	
	int choose1, choose2;
  cout << " ,-----.                        " << endl;
  cout << "'  .-.  ' ,--.,--.,--,--.,---.  " << endl;
  cout << "|  | |  | |  ||  ' ,-.  (  .-'  " << endl;
  cout << "'  '-'  '-'  ''  \ '-'  .-'  `) " << endl;
  cout << "`-----'--'`----' `--`--`----'  " << endl << endl;
  cout << "===============================" << endl << endl;
  cout << "Choisissez le methode de lecture: " << endl;
  cout << "1 Lire un document avec un text" << endl;
  cout << "2 ecrir le text ici" << endl;
  
  cin >> choose1;
  
  switch(choose1)
  {
	  case 1:
	  	
	  break;
	  case 2:
	  		system("cls");
	  		cout << "Est-ce que vous avez un liste du changement?" << endl << "1 - yes" << endl << "0 - non" << endl;
	  		
	  		cin >> choose2;
	  		
	  		if(choose2)
	  		{
	  			
			}
			else if(!choose2)
			{
				system("cls");
				
				cout << "Ecrivez votre text et puis le liste de changement" << endl;
				cout << "Le format du liste doit etre suivant: " << endl << "art-chg,art1-chg1,art2-chg2" << endl;
				
				string text, liste;
				
				getline(cin, liste);
				
				//system("cls");
				
				proesus("le-111,la-222,un-333", "");
			}
	  break;
	}
	
	return 0;
}
