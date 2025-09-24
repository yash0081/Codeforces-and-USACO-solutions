import java.io.*;
import java.util.*;
public class Two_Pointer_Impassioned_Circle_Of_Affection {

	public static void main(String[] args) throws IOException{
		// https://codeforces.com/problemset/problem/814/C
		BufferedReader br=new BufferedReader(new InputStreamReader(System.in));
		PrintWriter pw=new PrintWriter(new OutputStreamWriter(System.out));
		
		StringTokenizer st=new StringTokenizer(br.readLine());
		int n=Integer.parseInt(st.nextToken());
		
		st=new StringTokenizer(br.readLine());
		String in=st.nextToken();
		
		String alphabet="abcdefghijklmnopqrstuvwxyz";
		
		HashMap<String, Integer> index=new HashMap<String, Integer>();
		index.put("a", 1);
		index.put("b", 2);
		index.put("c", 3);
		index.put("d", 4);
		index.put("e", 5);
		index.put("f", 6);
		index.put("g", 7);
		index.put("h", 8);
		index.put("i", 9);
		index.put("j", 10);
		index.put("k", 11);
		index.put("l", 12);
		index.put("m", 13);
		index.put("n", 14);
		index.put("o", 15);
		index.put("p", 16);
		index.put("q", 17);
		index.put("r", 18);
		index.put("s", 19);
		index.put("t", 20);
		index.put("u", 21);
		index.put("v", 22);
		index.put("w", 23);
		index.put("x", 24);
		index.put("y", 25);
		index.put("z", 26);
		
		int[][] max=new int[26][n+1];
		int maxIndex=0;
		
		int[] maxIndexes=new int[26];
		for(int i=0; i<26; i++) {
			char character=alphabet.charAt(i);
			int numOfChar=0;
			maxIndex=0;
			for(int l=0; l<n; l++) {
				numOfChar=0;
				for(int r=l; r<n; r++) {
					if(in.charAt(r)==character) {
						numOfChar++;
					}
		
					int replace=r-l+1-numOfChar;
					if(max[i][replace]<r-l+1) {
						max[i][replace]=r-l+1;
					}
					
					if(replace>maxIndex) {
						maxIndex=replace;
					}
					
				}
			}
			
			maxIndexes[i]=maxIndex;
		}
		
		st=new StringTokenizer(br.readLine());
		int q=Integer.parseInt(st.nextToken());
		
		for(int i=0; i<q; i++) {
			st=new StringTokenizer(br.readLine());
			int num=Integer.parseInt(st.nextToken());
			String letter=st.nextToken();
			
			int place=index.get(letter)-1;
			if(num>=maxIndexes[place]) {
				pw.println(n);
			}else {
				pw.println(max[place][num]);
			}
		}
		
		pw.close();
		br.close();
		
		

	}

}
