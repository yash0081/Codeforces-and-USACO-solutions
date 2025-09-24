import java.io.*;
import java.util.*;
public class Prefix_Sum_Nusret_Gokce {

	public static void main(String[] args) throws IOException{
		// https://codeforces.com/gym/104114/problem/N
		BufferedReader br=new BufferedReader(new InputStreamReader(System.in));
		PrintWriter pw=new PrintWriter(new OutputStreamWriter(System.out));
		
		StringTokenizer st=new StringTokenizer(br.readLine());
		int n=Integer.parseInt(st.nextToken());
		int m=Integer.parseInt(st.nextToken());
		
		int[] in=new int[n];
		st=new StringTokenizer(br.readLine());
		for(int i=0; i<n; i++) {
			in[i]=Integer.parseInt(st.nextToken());
		}
		
		int[] left=new int[n];
		int[] right=new int[n];
		
		int max=in[0];
		int mI=0;
		
		for(int k=0; k<n; k++) {
			if(in[k]>max-m*(k-mI)) {
				max=in[k];
				mI=k;
				left[k]=in[k];
			}else {
				left[k]=max-m*(k-mI);
			}
		}
		
		max=in[n-1];
		mI=n-1;
		for(int k=n-1; k>=0; k--) {
			if(in[k]>max-m*(mI-k)) {
				max=in[k];
				mI=k;
				right[k]=in[k];
			}else {
				right[k]=max-m*(mI-k);
			}
		}
		
		for(int p=0; p<n; p++) {
			pw.print(Math.max(left[p], right[p])+" ");
		}
		
		pw.close();
		br.close();
	}

}
