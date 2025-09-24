import java.util.*;
import java.io.*;
public class Prefix_Sum_Running_Miles {

	public static void main(String[] args) throws IOException{
		// https://codeforces.com/contest/1826/problem/D
		BufferedReader br=new BufferedReader(new InputStreamReader(System.in));
		PrintWriter pw=new PrintWriter(new OutputStreamWriter(System.out));
		
		StringTokenizer st=new StringTokenizer(br.readLine());
		int t=Integer.parseInt(st.nextToken());
		for(int i=0; i<t; i++) {
			st=new StringTokenizer(br.readLine());
			int n=Integer.parseInt(st.nextToken());
			
			int[] nums=new int[n];
			st=new StringTokenizer(br.readLine());
			for(int k=0; k<n; k++) {
				nums[k]=Integer.parseInt(st.nextToken());
			}
			
			int[] prefixL=new int[n];
			int max=nums[0];
			prefixL[1]=max;
			for(int mid=2; mid<n-1; mid++) {
				int temp=nums[mid-1]+(mid-1);
				if(temp>max) {
					max=temp;
				}
				prefixL[mid]=max;
			}
			
			int[] prefixR=new int[n];
			max=nums[n-1]-(n-1);
			prefixR[n-2]=max;
			for(int mid=n-3; mid>0; mid--) {
				int temp=nums[mid+1]-(mid+1);
				if(temp>max) {
					max=temp;
				}
				prefixR[mid]=max;
			}
			
			int out=0;
			for(int mid=1; mid<n-1; mid++) {
				int temp=nums[mid]+prefixL[mid]+prefixR[mid];
				if(temp>out) {
					out=temp;
				}
			}
			
			pw.println(out);
		}
		
		pw.close();
		br.close();

	}

}
