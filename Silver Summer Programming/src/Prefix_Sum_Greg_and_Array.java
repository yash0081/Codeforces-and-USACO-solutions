import java.io.*;
import java.util.*;
public class Prefix_Sum_Greg_and_Array {
	
	static class Operation{
		int l;
		int r;
		int d;
	}

	public static void main(String[] args) throws IOException{
		// https://codeforces.com/contest/295/problem/A
		
		BufferedReader br=new BufferedReader(new InputStreamReader(System.in));
		PrintWriter pw=new PrintWriter(new OutputStreamWriter(System.out));
		
		StringTokenizer st=new StringTokenizer(br.readLine());
		int n=Integer.parseInt(st.nextToken());
		int m=Integer.parseInt(st.nextToken());
		int k=Integer.parseInt(st.nextToken());
		
		long[] out=new long[n+2]; //the final output array
		
		st=new StringTokenizer(br.readLine());
		for(int i=1; i<=n; i++) {
			out[i]=Long.parseLong(st.nextToken());
		}
		
		//creating Operations array
		Operation[] operArr=new Operation[m+2];
		for(int i=1; i<=m; i++) {
			operArr[i]=new Operation();
			st=new StringTokenizer(br.readLine());
			operArr[i].l=Integer.parseInt(st.nextToken());
			operArr[i].r=Integer.parseInt(st.nextToken());
			operArr[i].d=Integer.parseInt(st.nextToken());
		}
		
		//creating difference array for total number of operations
		long[] numOperation=new long[m+2];
		for(int i=0; i<k; i++) {
			st=new StringTokenizer(br.readLine());
			int x=Integer.parseInt(st.nextToken());
			int y=Integer.parseInt(st.nextToken());
			
			numOperation[x]++;
			numOperation[y+1]--;
		}
		
		long[] totalOperation=new long[m+2];
		for(int i=1; i<=m; i++) {
			totalOperation[i]=totalOperation[i-1]+numOperation[i];
		}
		
		//creating difference array for how much to add
		long[] add=new long[n+2];
		for(int i=1; i<=m; i++) {
			int start=operArr[i].l;
			int end=operArr[i].r;
			int adder=operArr[i].d;
			
			add[start]+=totalOperation[i]*adder;
			add[end+1]-=totalOperation[i]*adder;
		}
		
		long[] finalTotal=new long[n+2];
		for(int i=1; i<=n; i++) {
			finalTotal[i]=finalTotal[i-1]+add[i];
		}
		
		for(int i=1; i<=n; i++) {
			out[i]+=finalTotal[i];
		}
		
		for(int i=1; i<=n; i++) {
			pw.print(out[i]+" ");
		}
		
		pw.close();
		br.close();

	}

}
