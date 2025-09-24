import java.io.*;
import java.util.*;
public class Two_Pointer_Diamond_Collector {
	public static void main(String[] args) throws IOException{
		// https://usaco.org/index.php?page=viewproblem2&cpid=643
		BufferedReader br=new BufferedReader(new FileReader("diamond.in"));
		PrintWriter pw=new PrintWriter(new FileWriter("diamond.out"));
		
		StringTokenizer st=new StringTokenizer(br.readLine());
		int n=Integer.parseInt(st.nextToken());
		int k=Integer.parseInt(st.nextToken());
		int[] in=new int[n];
		for(int i=0; i<n; i++) {
			st=new StringTokenizer(br.readLine());
			in[i]=Integer.parseInt(st.nextToken());
		}
		
		Arrays.sort(in);
		int[] maxBefore=new int[n];
		int[] maxAfter=new int[n];
		
		int r=0;
		boolean decider=true;
		int max=0;
		for(int l=0; l<n-1; l++) {
			decider=true;
			while(decider) {
				r=Math.max(r, l);
				if(r>=n-1) {
					decider=false;
					l=n;
				}else {
					if(in[r]-in[l]<=k) {
						max=Math.max(max, r-l+1);
						maxBefore[r]=Math.max(maxBefore[r], max);
						r++;
					}else {
						decider=false;
					}
					
				}
			}
		}
		
		max=0;
		decider=true;
		int left=n-1;
		for(int right=n-1; right>=1; right--) {
			decider=true;
			while(decider) {
				left=Math.min(left, right);
				if(left<=0) {
					decider=false;
					right=0;
				}else {
					if(in[right]-in[left]<=k) {
						max=Math.max(max, right-left+1);
						maxAfter[left]=Math.max(maxAfter[left], max);
						left--;	
					}else {
						decider=false;
					}
				}
			}
		}
		
		int out=0;
		for(int i=0; i<n-1; i++) {
			out=Math.max(out, maxBefore[i]+maxAfter[i+1]);
		}
		
		pw.println(out);
		pw.close();
		br.close();
	}
}


