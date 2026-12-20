
vi shortest_cycle(const vvc<int>&g){
	int n=si(g);
	vc<pi> es;
	rep(a,n)for(auto b:g[a])if(a<b)es.eb(a,b);
	int minlen=inf;
	vi res;
	vi from(n),dist(n),q(n);
	rep(ini,n){
		fila(from,-1);
		fila(dist,-1);
		int qtail=0;
		auto reach=[&](int v,int d,int f){
			if(dist[v]==-1){
				dist[v]=d;
				from[v]=f;
				q[qtail++]=v;
			}
		};
		reach(ini,0,-1);
		rep(qhead,qtail){
			int v=q[qhead];
			for(auto to:g[v]){
				reach(to,dist[v]+1,v);
			}
		}
		for(auto [a,b]:es)if(dist[a]!=-1&&from[a]!=b&&from[b]!=a){
			if(chmin(minlen,dist[a]+dist[b]+1)){
				vi x,y;
				while(a!=ini){
					x.pb(a);
					a=from[a];
				}
				while(b!=ini){
					y.pb(b);
					b=from[b];
				}
				res.clear();
				pb(res,x);
				res.pb(ini);
				rein(y);
				pb(res,y);
			}
		}
	}
	return res;
}