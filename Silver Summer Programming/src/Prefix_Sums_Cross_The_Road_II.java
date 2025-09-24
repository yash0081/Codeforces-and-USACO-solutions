import java.io.*;
import java.util.*;
public class Prefix_Sums_Cross_The_Road_II {

	public static void main(String[] args) throws IOException{
		// https://usaco.org/index.php?page=viewproblem2&cpid=715
		BufferedReader br=new BufferedReader(new FileReader("maxcross.in"));
		PrintWriter pw=new PrintWriter(new FileWriter("maxcross.out"));
		
		StringTokenizer st=new StringTokenizer(br.readLine());
		int n=Integer.parseInt(st.nextToken());
		int k=Integer.parseInt(st.nextToken());
		int b=Integer.parseInt(st.nextToken());
		
		int[] prefixSum=new int[n+1];
		ArrayList<Integer> broken=new ArrayList<Integer>();
		for(int i=1; i<=b; i++) {
			st=new StringTokenizer(br.readLine());
			broken.add(Integer.parseInt(st.nextToken()));
		}
		
		for(int i=1; i<=n; i++) {
			if(broken.contains(i)) {
				prefixSum[i]=prefixSum[i-1];
			}else {
				prefixSum[i]=prefixSum[i-1]+1;
			}
		}
		
		int out=999999999;
		for(int l=0; l<=n-k; l++) {
			if(prefixSum[l+k]-prefixSum[l]!=k) {
				int temp=k-(prefixSum[l+k]-prefixSum[l]);
				if(temp<out) {
					out=temp;
				}
			}else {
				out=0;
				break;
			}
		}
		
		pw.println(out);
		pw.close();
		br.close();

	}

}
