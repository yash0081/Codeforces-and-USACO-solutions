import java.io.*;
import java.util.*;
public class Sorted_Sets_Convention_II {
	
	static class Cow{
		int a;
		int t;
		int s;
	}
	
	static class comp1 implements Comparator<Cow>{
		public int compare(Cow c1, Cow c2) {
			if(c1.a==c2.a) {
				return c1.s-c2.s;
			}else {
				return c1.a-c2.a;
			}
		}
	}
	
	static class comp2 implements Comparator<Cow>{
		public int compare(Cow c1, Cow c2) {
			return c1.s-c2.s;
		}
	}
	
	public static void main(String[] args) throws IOException{
		// https://usaco.org/index.php?page=viewproblem2&cpid=859
		BufferedReader br=new BufferedReader(new FileReader("convention2.in"));
		PrintWriter pw=new PrintWriter(new FileWriter("convention2.out"));
		
		StringTokenizer st=new StringTokenizer(br.readLine());
		int n=Integer.parseInt(st.nextToken());
		
		Cow[] cows=new Cow[n];
		for(int i=0; i<n; i++) {
			st=new StringTokenizer(br.readLine());
			cows[i]=new Cow();
			cows[i].a=Integer.parseInt(st.nextToken());
			cows[i].t=Integer.parseInt(st.nextToken());
			cows[i].s=i;
		}
		
		Arrays.sort(cows, new comp1());
		
		PriorityQueue<Cow> line=new PriorityQueue<>(new comp2());
		Cow first=cows[0];
		
		int[] start=new int[n];
		int[] end=new int[n];
		
		int r=0;
		int time=first.a;
		boolean decider=true;
		for(int l=0; l<n; l++) {
			r=Math.max(r, l);
			if(line.isEmpty()) {
				line.add(cows[r]);
				start[cows[r].s]=time;
			}
			first=line.poll();
			end[first.s]=time;
			
			if(first.a>time) {
				time=first.a;
			}
			
			time+=first.t;
			
			//two pointer
			decider=true;
			while(decider) {
				if(r<n) {
					if(r==l) {
						r++;
					}else {
						if(cows[r].a<time) {
							line.add(cows[r]);
							start[cows[r].s]=cows[r].a;
							r++;
						}else {
							decider=false;
						}
					}
				}else {
					decider=false;
				}
			}
		}
		
		int max=0;
		for(int i=0; i<n; i++) {
			if(end[i]-start[i]>max) {
				max=end[i]-start[i];
			}
		}
		
		pw.println(max);
		pw.close();
		br.close();
		
		
		

	}

}
