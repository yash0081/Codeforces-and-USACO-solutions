import java.io.*;
import java.util.*;
public class Coord_Compress_Mountain_View {
	
	static class Peak{
		int x;
		int y;
	}
	
	static class comp implements Comparator<Peak>{
		public int compare(Peak p1, Peak p2) {
			return p1.y-p2.y;
		}
	}

	public static void main(String[] args) throws IOException{
		// https://usaco.org/index.php?page=viewproblem2&cpid=896
		BufferedReader br=new BufferedReader(new FileReader("mountains.in"));
		PrintWriter pw=new PrintWriter(new FileWriter("mountains.out"));
		
		StringTokenizer st=new StringTokenizer(br.readLine());
		
		int n=Integer.parseInt(st.nextToken());
		Peak[] peaks=new Peak[n];
		
		for(int i=0; i<n; i++) {
			peaks[i]=new Peak();
			st=new StringTokenizer(br.readLine());
			
			peaks[i].x=Integer.parseInt(st.nextToken());
			peaks[i].y=Integer.parseInt(st.nextToken());
		}
		
		Arrays.sort(peaks, new comp());
		
		int out=1;
		boolean inside=true;
		for(int i=0; i<n-1; i++) {
			inside=false;
			for(int g=i+1; g<n; g++) {				
				int x2=peaks[g].x;
				int y2=peaks[g].y;

				int x4=peaks[i].x;
				int y4=peaks[i].y;
				
				int b=0;
				if(x4>x2) {
					b=y2+x2;
					if(y4<=(b-x4)) {
						inside=true;
						break;
					}
				}else {
					b=y2-x2;
					if(y4<=(b+x4)) {
						inside=true;
						break;
					}
				}
			}
			
			if(inside==false) {
				out++;
			}
		}
		
		pw.println(out);
		pw.close();
		br.close();
		

	}

}
