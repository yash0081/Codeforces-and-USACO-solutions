import java.io.*;
import java.util.*;
public class Two_Pointer_Three_Sum {
	
	static class Position{
		int value;
		int position;
	}
	
	static class comp implements Comparator<Position>{
		public int compare(Position p1, Position p2) {
			return p1.value-p2.value;
		}
	}

	public static void main(String[] args) throws IOException{
		// https://cses.fi/problemset/task/1641
		BufferedReader br=new BufferedReader(new InputStreamReader(System.in));
		PrintWriter pw=new PrintWriter(new OutputStreamWriter(System.out));
		
		StringTokenizer st=new StringTokenizer(br.readLine());
		int n=Integer.parseInt(st.nextToken());
		int x=Integer.parseInt(st.nextToken());
		
		Position[] in=new Position[n];
		st=new StringTokenizer(br.readLine());
		for(int i=0; i<n; i++) {
			in[i]=new Position();
			in[i].value=Integer.parseInt(st.nextToken());
			in[i].position=i+1;
		}
		
		Arrays.sort(in, new comp());
		
		boolean decider=true;
		int l=0;
		int r=n-1;
		
		boolean solution=false;
		for(int m=1; m<n-1; m++) {
			int target=x-in[m].value;
			decider=true;
			l=0;
			r=n-1;
			while(decider) {
				if(l==m || r==m) {
					decider=false;
				}else {
					if(in[l].value+in[r].value>target) {
						r--;
					}else if(in[l].value+in[r].value<target) {
						l++;
					}else {
						
						int[] arr= {in[l].position, in[m].position, in[r].position};
						Arrays.sort(arr);
						
						pw.println(arr[0]+" "+ arr[1] +" "+ arr[2]);
						solution=true;
						m=n;
						decider=false;
					}
				}
			}
		}
		
		if(solution==false) {
			pw.println("IMPOSSIBLE");
		}
		pw.close();
		br.close();
		

	}

}
