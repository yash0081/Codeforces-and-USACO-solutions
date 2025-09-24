import java.io.*;
import java.util.*;
public class Prefix_Sum_Painting_The_Barn {

	public static void main(String[] args) throws IOException{
		// Silver Easy
		BufferedReader br=new BufferedReader(new FileReader("paintbarn.in"));
		PrintWriter pw=new PrintWriter(new FileWriter("paintbarn.out"));
		
		StringTokenizer st=new StringTokenizer(br.readLine());
		int n=Integer.parseInt(st.nextToken());
		int k=Integer.parseInt(st.nextToken());
		
		int[][] start=new int[1003][1003];
		int[][] end=new int[1003][1003];
		for(int i=0; i<n; i++) {
			st=new StringTokenizer(br.readLine());
			int x1=Integer.parseInt(st.nextToken());
			int y1=Integer.parseInt(st.nextToken());
			int x2=Integer.parseInt(st.nextToken());
			int y2=Integer.parseInt(st.nextToken());
			
			for(int l=y1; l<y2; l++) {
				start[l][x1]++;
				end[l][x2]++;
			}
		}
		
		int out=0;
		int curr=0;
		for(int q=0; q<1003; q++) {
			for(int v=0; v<1003; v++) {
				curr+=(start[q][v]-end[q][v]);
				if(curr==k) {
					out++;
				}
			}
		}
		
		pw.println(out);
		pw.close();
		br.close();

	}

}
