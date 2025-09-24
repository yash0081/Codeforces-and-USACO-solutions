import java.io.*;
import java.util.*;
public class Two_Pointer_Books {

	public static void main(String[] args) throws IOException{
		// https://codeforces.com/contest/279/problem/B
		BufferedReader br=new BufferedReader(new InputStreamReader(System.in));
		PrintWriter pw=new PrintWriter(new OutputStreamWriter(System.out));
		
		StringTokenizer st=new StringTokenizer(br.readLine());
		int n=Integer.parseInt(st.nextToken());
		int t=Integer.parseInt(st.nextToken());
		
		int[] books=new int[n+1];
		long[] prefixSum=new long[n+1];
		
		st=new StringTokenizer(br.readLine());
		for(int i=1; i<=n; i++) {
			books[i]=Integer.parseInt(st.nextToken());
			prefixSum[i]=prefixSum[i-1]+books[i];
		}
		
		int lastRight=1;
		boolean decider=true;
		int out=0;
		
		for(int l=1; l<=n; l++) {
			decider=true;
			lastRight=Math.max(l, lastRight);
			while(decider) {			
				if(lastRight==n+1) {
					l=n+1;
					decider=false;
				}else {
					if(prefixSum[lastRight]-prefixSum[l-1]<=t) {
						if(lastRight-(l-1)>out) {
							out=lastRight-(l-1);
						}
						lastRight++;
					}else {
						decider=false;
					}
				}
					
			}
		}
		
		pw.println(out);
		pw.close();
		br.close();

	}

}
