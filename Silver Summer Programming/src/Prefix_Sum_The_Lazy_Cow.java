import java.io.*;
import java.util.*;
public class Prefix_Sum_The_Lazy_Cow {

	public static void main(String[] args) throws IOException{
		// https://usaco.org/index.php?page=viewproblem2&cpid=416
		
		BufferedReader br=new BufferedReader(new FileReader("lazy.in"));
		PrintWriter pw=new PrintWriter(new FileWriter("lazy.out"));
		
		StringTokenizer st=new StringTokenizer(br.readLine());
		int n=Integer.parseInt(st.nextToken());
		int k=Integer.parseInt(st.nextToken());
		
		int[][] nums=new int[n][n];
		int[][] prefixSum=new int[n][n+1];
		for(int i=0; i<n; i++) {
			st=new StringTokenizer(br.readLine());
			for(int l=0; l<n; l++) {
				nums[i][l]=Integer.parseInt(st.nextToken());
				prefixSum[i][l+1]=prefixSum[i][l]+nums[i][l];
			}
		}
		
		int out=0;
		for(int i=0; i<n; i++) {
			for(int l=0; l<n; l++) {
				

				//point in matrix
				int Ystart=i-k;
				int Yend=i+k;
				
				int startX=l;
				int endX=l+1;
				
				int temp=0;
				for(int o=Ystart; o<=i; o++) {
					if(o>=0 && o<n) {
						int min=Math.max(0, startX);
						int max=Math.min(n, endX);
						
						temp+=prefixSum[o][max]-prefixSum[o][min];
					}
					startX--;
					endX++;
				}
				
				startX+=2;
				endX-=2;
				
				for(int o=i+1; o<=Yend; o++) {
					if(o>=0 && o<n) {
						int min=Math.max(0, startX);
						int max=Math.min(n, endX);
						
						temp+=prefixSum[o][max]-prefixSum[o][min];
					}
					
					startX++;
					endX--;
				}
				
				if(temp>out) {
					out=temp;
				}
				
			}
		}
		
		pw.println(out);
		pw.close();
		br.close();
	}

}
