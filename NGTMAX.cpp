#include <bits/stdc++.h>
using namespace std;
using ll=long long;
const int MAX = 1000000;
vector<bool> Isprime(MAX + 1);
//--------------------------------
// ham kiem tra so nguyen to
bool ktnt(int n){
    for(int i=2;i<=sqrt(n);i++){
        if(n%i==0){
            return false;
        }
    }
    return n>1;
}
//--------------------------------
// sang nguyen to (sieve)
void sieve(){
    fill(Isprime.begin(),Isprime.end(),true);
    Isprime[0]=Isprime[1]=false;
    for(int i=2; i*i<=MAX;i++){
        if(Isprime[i]==true){
            for(int j=i*i;j<=MAX;j+=i){
                Isprime[j]=false;
            }
        }
    }
}

int main(){
    freopen("NGTMAX.inp","r",stdin);
//    freopen("HACGIAY.out","w",stdout);
    int n;
    cin >> n;
    vector<int> a(n);
    for(int i=0;i<n;i++){
        cin >> a[i];
    }
    sieve();
    int maxnt=-1;
    for(auto x:a){
    	if(x>1 && Isprime[x]==true){
    		maxnt=max(maxnt,x);
		}
	}
	cout << maxnt;
/*    int flag=false;
    int max=a[0];
    for(int i=1;i<n;i++){
        if(ktnt(a[i])==true){
            if(a[i]>max){
                max=a[i];
            }
            flag=true;
        }
    }
    if(flag==false){
        cout << -1;
    }else{
        cout << max;
    }
    return 0;*/
}
