import java.io.*;
import java.util.*;
public class Prefix_Sum_Irreducible_Anagrams {

	public static void main(String[] args) throws IOException{
		// https://codeforces.com/contest/1291/problem/D
		BufferedReader br=new BufferedReader(new InputStreamReader(System.in));
		PrintWriter pw=new PrintWriter(new OutputStreamWriter(System.out));
		
		StringTokenizer st=new StringTokenizer(br.readLine());
		String in=st.nextToken();
		
		int[][] typeSum=new int[26][in.length()+1];
		String alphabet="abcdefghijklmnopqrstuvwxyz";
		
		for(int i=0; i<in.length(); i++) {
			for(int l=0; l<26; l++) {
				typeSum[l][i+1]=typeSum[l][i];
			}
			int index=alphabet.indexOf(in.charAt(i));
			typeSum[index][i+1]++;
		}
		
		st=new StringTokenizer(br.readLine());
		int q=Integer.parseInt(st.nextToken());
		
		for(int o=0; o<q; o++) {
			int types=0;
			st=new StringTokenizer(br.readLine());
			int a=Integer.parseInt(st.nextToken());
			int b=Integer.parseInt(st.nextToken());
			
			
			if(b-a==0) {
				pw.println("Yes");
			}else if(b-a==1) {
				if(in.charAt(b-1)==in.charAt(a-1)) {
					pw.println("No");
				}else {
					pw.println("Yes");
				}
			}else {
				for(int m=0; m<26; m++) {
					if(typeSum[m][b]-typeSum[m][a-1]>0) {
						types++;
					}
				}
				
				if(types>=3) {
					pw.println("Yes");
				}else {
					if(in.charAt(b-1)==in.charAt(a-1)) {
						pw.println("No");
					}else {
						pw.println("Yes");
					}
				}
			}
			
			
			
			
		}
		
		pw.close();
		br.close();
		
	}

}
