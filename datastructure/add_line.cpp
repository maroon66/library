ll fld(ll a, ll b) { // floored division
	return a / b - ((a ^ b) < 0 && a % b); }
ll cld(ll a, ll b) { // ceiled division
	return a / b + ((a ^ b) > 0 && a % b); }
ll rem(ll a,ll b){
	return a-fld(a,b)*b;}

//AGC079D
struct AddLine{
	int n;
	vi da,db;
	AddLine(int nn):n(nn),da(n+1),db(n+1){}
	//[l,r) の範囲に ax+b を足す
	void add(int l,int r,int a,int b){
		assert(0<=l&&l<=r&&r<=n);
		da[l]+=a;
		da[r]-=a;
		db[l]+=b;
		db[r]-=b;
	}
	//[l,r) の範囲に min(ax+b,cx+d) を足す
	void add_min(int l,int r,int a,int b,int c,int d){
		assert(0<=l&&l<=r&&r<=n);

		if(a==c)return add(l,r,a,min(b,d));
		if(a<c)swap(a,c),swap(b,d);

		int t=cld(d-b,a-c);
		chmax(t,l);
		chmin(t,r);
		add(l,t,a,b);
		add(t,r,c,d);
	}
	vi calc(){
		vi res(n);
		int a=0,b=0;
		rep(i,n){
			a+=da[i];
			b+=db[i];
			res[i]=a*i+b;
		}
		return res;
	}
};