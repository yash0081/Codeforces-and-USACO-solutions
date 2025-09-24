import java.io.*;
import java.util.*;
public class Prefix_Sum_Little_Girl_And_Maximum_Sum {

	public static void main(String[] args) throws IOException{
		// https://codeforces.com/contest/276/problem/C
		
		BufferedReader br=new BufferedReader(new InputStreamReader(System.in));
		PrintWriter pw=new PrintWriter(new OutputStreamWriter(System.out));
		
		StringTokenizer st=new StringTokenizer(br.readLine());
		int n=Integer.parseInt(st.nextToken());
		int q=Integer.parseInt(st.nextToken());
		
		long[] in=new long[n];
		st=new StringTokenizer(br.readLine());
		for(int i=0; i<n; i++) {
			in[i]=Long.parseLong(st.nextToken());
		}
		
		Arrays.sort(in);
		
		long[] occur=new long[n+2];
		for(int i=0; i<q; i++) {
			st=new StringTokenizer(br.readLine());
			int l=Integer.parseInt(st.nextToken());
			int r=Integer.parseInt(st.nextToken());
			
			occur[l]++;
			occur[r+1]--;
		}
		
		long[] total=new long[n+2];
		for(int i=1; i<=n; i++) {
			total[i]=total[i-1]+occur[i];
		}
		
		Arrays.sort(total);
		
		
		long out=0;
		for(int i=n-1; i>=0; i--) {
			out+=in[i]*total[i+2];
		}
		
		pw.println(out);
		pw.close();
		br.close();

	}

}
