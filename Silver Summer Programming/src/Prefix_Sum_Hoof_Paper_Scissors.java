import java.io.*;
import java.util.*;
public class Prefix_Sum_Hoof_Paper_Scissors {

	public static void main(String[] args) throws IOException{
		// https://usaco.org/index.php?page=viewproblem2&cpid=691
		BufferedReader br=new BufferedReader(new FileReader("hps.in"));
		PrintWriter pw=new PrintWriter(new FileWriter("hps.out"));
		
		StringTokenizer st=new StringTokenizer(br.readLine());
		int n=Integer.parseInt(st.nextToken());
		
		int[] prefixH=new int[n+1]; //hoof
		int[] prefixP=new int[n+1]; //paper
		int[] prefixS=new int[n+1]; //scissors
		
		int currH=0;
		int currP=0;
		int currS=0;
		for(int i=1; i<=n; i++) {
			currH=0;
			currP=0;
			currS=0;
			
			st=new StringTokenizer(br.readLine());
			char in=(st.nextToken()).charAt(0);
			if(in=='H') {
				currP=1;
			}else if(in=='P') {
				currS=1;
			}else {
				currH=1;
			}
			
			prefixH[i]=prefixH[i-1]+currH;
			prefixP[i]=prefixP[i-1]+currP;
			prefixS[i]=prefixS[i-1]+currS;
			
		}
		
		int first=Math.max(prefixH[n], prefixP[n]);
		int out=Math.max(first, prefixS[n]);
		
		int sum1=0;
		int sum2=0;

		for(int j=1; j<n; j++) {
			int temp=0;
			
			int a=prefixH[j]-prefixH[0];
			int a1=prefixH[n]-prefixH[j];
			
			int b=prefixP[j]-prefixP[0];
			int b1=prefixP[n]-prefixP[j];
			
			int c=prefixS[j]-prefixS[0];
			int c1=prefixS[n]-prefixS[j];
			
			sum1=Math.max(a, b);
			sum1=Math.max(sum1, c);
			
			sum2=Math.max(a1, b1);
			sum2=Math.max(sum2, c1);
			
			temp=sum1+sum2;
			if(temp>out) {
				out=temp;
			}

		}
		
		pw.println(out);
		pw.close();
		br.close();

	}

}
