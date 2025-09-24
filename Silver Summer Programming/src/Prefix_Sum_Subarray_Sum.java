import java.io.*;
import java.util.*;
public class Prefix_Sum_Subarray_Sum {

	public static void main(String[] args) throws IOException{
		// https://cses.fi/problemset/task/1643
		BufferedReader br=new BufferedReader(new InputStreamReader(System.in));
		PrintWriter pw=new PrintWriter(new OutputStreamWriter(System.out));
		
		StringTokenizer st=new StringTokenizer(br.readLine());
		int n=Integer.parseInt(st.nextToken());
		
		int[] nums=new int[n+1];
		long[] prefixSum=new long[n+1];
		
		st=new StringTokenizer(br.readLine());
		for(int i=1; i<=n; i++) {
			nums[i]=Integer.parseInt(st.nextToken());
			prefixSum[i]=prefixSum[i-1]+nums[i];
		}
		
		long min=prefixSum[0];
		long[] minPrefix=new long[n+1];
		for(int i=2; i<=n; i++) {
			if(prefixSum[i-1]<min) {
				min=prefixSum[i-1];
			}
			minPrefix[i]=min;
		}
		
		long out=prefixSum[1];
		for(int i=2; i<=n; i++) {
			long temp=prefixSum[i]-minPrefix[i];
			if(temp>out) {
				out=temp;
			}
		}
		
		pw.println(out);
		
		pw.close();
		br.close();

	}

}
