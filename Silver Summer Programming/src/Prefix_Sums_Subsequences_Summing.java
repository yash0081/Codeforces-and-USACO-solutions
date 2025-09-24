import java.io.*;
import java.util.*;
public class Prefix_Sums_Subsequences_Summing {

	public static void main(String[] args) throws IOException{
		// https://usaco.org/index.php?page=viewproblem2&cpid=595
		BufferedReader br=new BufferedReader(new FileReader("div7.in"));
		PrintWriter pw=new PrintWriter(new FileWriter("div7.out"));
		
		StringTokenizer st=new StringTokenizer(br.readLine());
		int n=Integer.parseInt(st.nextToken());
		int[] cows=new int[n+1];
		long[] prefixSum=new long[n+1];
		
		for(int i=0; i<n+1; i++) {
			if(i!=0) {
				st=new StringTokenizer(br.readLine());
				cows[i]=Integer.parseInt(st.nextToken());
				prefixSum[i]=prefixSum[i-1]+cows[i];
			}
		}
		
		int size=0;
		for(int k=1; k<n; k++) {
			if(size<n-k+1) {
				for(int l=n; l>k; l--) {
					if(l-k+1>size) {
						if((prefixSum[l]-prefixSum[k-1])%7==0) {
							if((l-k+1)>size) {
								size=l-k+1;
							}
							break;
						}
					}else {
						break;
					}
					
				}
			}
		}
		
		pw.println(size);
		pw.close();
		br.close();

	}

}
