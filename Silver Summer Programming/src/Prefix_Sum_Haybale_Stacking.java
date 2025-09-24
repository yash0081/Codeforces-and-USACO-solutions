import java.io.*;
import java.util.*;
public class Prefix_Sum_Haybale_Stacking {

	public static void main(String[] args) throws IOException{
		// https://www.spoj.com/problems/HAYBALE/
		BufferedReader br=new BufferedReader(new FileReader("stacking.in"));
		PrintWriter pw=new PrintWriter(new FileWriter("stacking.out"));
		
		StringTokenizer st=new StringTokenizer(br.readLine());
		int n=Integer.parseInt(st.nextToken());
		int k=Integer.parseInt(st.nextToken());
		
		int[] haybales=new int[n+2];
		int[] start=new int[n+2];
		int[] end=new int[n+2];
		
		for(int i=0; i<k; i++) {
			st=new StringTokenizer(br.readLine());
			int a=Integer.parseInt(st.nextToken());
			int b=Integer.parseInt(st.nextToken());
			
			start[a]++;
			end[b+1]++;
		}
		
		int curr=0;
		for(int l=1; l<=n; l++) {
			curr=haybales[l-1];
			haybales[l]=curr+start[l]-end[l];
		}
		
		Arrays.sort(haybales);
		pw.println(haybales[(n+2)/2]);
		pw.close();
		br.close();

	}

}
