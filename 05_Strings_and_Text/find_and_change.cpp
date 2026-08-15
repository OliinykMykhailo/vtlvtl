#include "libs.cpp"
using namespace std;

string fac(string orig, string tofind, string tochange, int drap=0)
{
	drap = orig.find(tofind);
	
	if(drap == -1)
	{
		return orig;
	}
	
	orig.insert(drap, tochange);
	orig.erase(drap+tochange.size(), tofind.size());
	
	return fac(orig, tofind, tochange);
}

