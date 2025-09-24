import java.io.*;
import java.util.*;
public class Sorted_Sets_Cellular_Network {
	
	static class Place{
		int coord;
		int type;
	}
	
	static class comp implements Comparator<Place>{
		public int compare(Place p1, Place p2) {
			return p1.coord-p2.coord;
		}
	}

	public static void main(String[] args) throws IOException{
		// https://codeforces.com/contest/702/problem/C
		BufferedReader br=new BufferedReader(new InputStreamReader(System.in));
		PrintWriter pw=new PrintWriter(new OutputStreamWriter(System.out));
		
		StringTokenizer st=new StringTokenizer(br.readLine());
		int n=Integer.parseInt(st.nextToken());
		int m=Integer.parseInt(st.nextToken());
		
		//0 for city and 1 for tower
		int[] front=new int[n+m];
		int[] back=new int[n+m];
		
		st=new StringTokenizer(br.readLine());
		Place[] places=new Place[n+m];
		for(int i=0; i<n; i++) {
			places[i]=new Place();
			places[i].coord=Integer.parseInt(st.nextToken());
			places[i].type=0;
		}
		
		st=new StringTokenizer(br.readLine());
		for(int i=0; i<m; i++) {
			places[i+n]=new Place();
			places[i+n].coord=Integer.parseInt(st.nextToken());
			places[i+n].type=1;
		}
		
		Arrays.sort(places, new comp());
		
		boolean last=false;
		int tower=0;
		int out=0;
		
		for(int i=0; i<n+m; i++) {
			int coordinate=places[i].coord;
			if(places[i].type==0) {
				if(last==true) {
					front[i]=places[i].coord-tower;
				}else {
					front[i]=-1;
				}
			}else {
				tower=places[i].coord;
				last=true;
				front[i]=-1;
			}
		}
		
		tower=0;
		last=false;
		for(int i=n+m-1; i>=0; i--) {
			int coordinate=places[i].coord;
			if(places[i].type==0) {
				if(last==true) {
					back[i]=tower-places[i].coord;
				}else {
					back[i]=-1;
				}
			}else {
				tower=places[i].coord;
				last=true;
				back[i]=-1;
			}
		}
		
		for(int i=0; i<n+m; i++) {
			if(front[i]==-1 && back[i]!=-1) {
				out=Math.max(out, back[i]);
			}else if(back[i]==-1 && front[i]!=-1) {
				out=Math.max(out, front[i]);
			}else {
				out=Math.max(out, Math.min(front[i], back[i]));
			}
			
		}
		
		pw.println(out);
		pw.close();
		br.close();
		
		
		
		
		

	}

}
