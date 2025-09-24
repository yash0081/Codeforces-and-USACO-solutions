import java.io.*;
import java.util.*;
public class Prefix_Sums_Rectangular_Pasture {
	
	static class Cow{
		int x;
		int y;
	}
	
	static class comp implements Comparator<Cow>{
		public int compare(Cow c1, Cow c2) {
			return c1.x-c2.x;
		}
	}

	public static void main(String[] args) throws IOException{
		// https://usaco.org/index.php?page=viewproblem2&cpid=1063
		BufferedReader br=new BufferedReader(new InputStreamReader(System.in));
		PrintWriter pw=new PrintWriter(new OutputStreamWriter(System.out));
		
		StringTokenizer st=new StringTokenizer(br.readLine());
		int n=Integer.parseInt(st.nextToken());

		Cow[] cowArr=new Cow[n];

		for(int i=0; i<n; i++) {
			cowArr[i]=new Cow();
			st=new StringTokenizer(br.readLine());
			cowArr[i].x=Integer.parseInt(st.nextToken());
			cowArr[i].y=Integer.parseInt(st.nextToken());

		}
		
		Arrays.sort(cowArr, new comp());

		int[][]  greater=new int[n][n+1];
		int[][]  less=new int[n][n+1];
		
		for(int a=2; a<n; a++) {
			int num=cowArr[a].y;
			
			int g=0;
			int l=0;
			
			if(cowArr[a].y>cowArr[a-1].y) {
				l++;
			}else {
				g++;
			}
			
			for(int q=a-2; q>=0; q--) {
				greater[a][q]=greater[a][q+1]+g;
				less[a][q]=less[a][q+1]+l;
				g=0;
				l=0;
				
				//remaining
				if(cowArr[q].y>num) {
					greater[a][q]++;
				}else {
					less[a][q]++;
				}
				
			}
		}

		long out=n+1;
		int prefixD=0;
		int prefixU=0;
		int pre=0;
		int[] prefix=new int[n];
		for(int k=0; k<n-1; k++) {
			prefixD=0;
			prefixU=0;
			pre=0;
			for(int o=k+1; o<n; o++) {
				int y1=cowArr[k].y;
				int y2=cowArr[o].y;
				
				if(y2<y1) {
					prefixD++;
					prefix[o]+=prefixU+1;
					
					//pre=less[o];
					pre=less[o][k];
					
					
					prefix[o]+=pre;
					prefix[o]+=pre*prefixU;
				}else {
					prefixU++;
					prefix[o]+=prefixD+1;
					
					//pre=greater[o];
					pre=greater[o][k];
					
					
					prefix[o]+=pre;
					prefix[o]+=pre*prefixD;
				}
				

			}
			
			for(int l=k+1; l<n; l++) {
				out+=prefix[l];
				prefix[l]=0;
			}
		}
		
		pw.println(out);
		pw.close();
		br.close();
		

	}

}
