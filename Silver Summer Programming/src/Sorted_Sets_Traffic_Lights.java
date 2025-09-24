import java.io.*;
import java.util.*;
public class Sorted_Sets_Traffic_Lights {

	public static void main(String[] args) throws IOException{
		// https://cses.fi/problemset/task/1163
		//Correct solution but too slow because it's in java
		BufferedReader br=new BufferedReader(new InputStreamReader(System.in));
		PrintWriter pw=new PrintWriter(new OutputStreamWriter(System.out));
		
		StringTokenizer st=new StringTokenizer(br.readLine());
		int x=Integer.parseInt(st.nextToken());
		int n=Integer.parseInt(st.nextToken());
		
		TreeSet<Integer> coordinates=new TreeSet<Integer>();
		TreeMap<Integer, Integer> lengths=new TreeMap<Integer, Integer>();
		
		st=new StringTokenizer(br.readLine());
		int length=0;
		int l1=0;
		int l2=0;
		for(int i=0; i<n; i++) {
			int in=Integer.parseInt(st.nextToken());
			if(i==0) {
				pw.print(Math.max(x-in, in)+" ");
				coordinates.add(in);
				lengths.put(in, 1);
				if(lengths.containsKey(x-in)) {
					lengths.put(x-in, lengths.get(x-in)+1);
				}else {
					lengths.put(x-in, 1);
				}
				
			}else {
				coordinates.add(in);
				if(coordinates.last()==in) {
					length=x-coordinates.lower(in);
					l1=x-in;
					l2=in-coordinates.lower(in);
				}else if(coordinates.first()==in) {
					length=coordinates.higher(in);
					l1=coordinates.higher(in)-in;
					l2=in;
				}else {
					length=coordinates.higher(in)-coordinates.lower(in);
					l1=coordinates.higher(in)-in;
					l2=in-coordinates.lower(in);
				}
				
				lengths.put(length, lengths.get(length)-1);
				if(lengths.get(length)==0) {
					lengths.remove(length);
				}
				
				if(lengths.containsKey(l1)) {
					lengths.put(l1, lengths.get(l1)+1);
				}else {
					lengths.put(l1, 1);
				}
				
				if(lengths.containsKey(l2)) {
					lengths.put(l2, lengths.get(l2)+1);
				}else {
					lengths.put(l2, 1);
				}
				
				pw.print(lengths.lastKey()+" ");
			}
		}
		
		pw.close();
		br.close();

	}

}
