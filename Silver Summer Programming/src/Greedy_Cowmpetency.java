import java.io.*;
import java.util.*;

public class Greedy_Cowmpetency {
	
	static class pair{
		int a;
		int h;
	}
	
	static class comp implements Comparator<pair>{
		public int compare(pair p1, pair p2) {
			if(p1.a==p2.a) {
				return p1.h-p2.h;
			}else {
				return p1.a-p2.a;
			}
		}
	}
	
	static class comp2 implements Comparator<pair>{
		public int compare(pair p1, pair p2) {
			if(p1.h==p2.h) {
				return p1.a-p2.a;
			}else {
				return p1.h-p2.h;
			}
		}
	}

	public static void main(String[] args) throws IOException{
		// TODO Auto-generated method stub
		FastIO io=new FastIO();
		int t=io.nextInt();
		for(int i=0; i<t; i++) {
			int n=io.nextInt();
			int q=io.nextInt();
			int c=io.nextInt();
			
			int[] in=new int[n];
			for(int j=0; j<n; j++) {
				in[j]=io.nextInt();
			}
			
			TreeSet<Integer> h_vals=new TreeSet<Integer>();
			pair[] pairs=new pair[q];
			for(int j=0; j<q; j++) {
				pairs[j]=new pair();
				pairs[j].a=io.nextInt()-1;
				pairs[j].h=io.nextInt()-1;
				h_vals.add(pairs[j].h);
			}
			
			Arrays.sort(pairs, new comp());
			List<ArrayList<Integer>> adj=new ArrayList<>(n);
			for(int j=0; j<n; j++) {
				adj.add(new ArrayList<Integer>());
			}
			
			for(int j=0; j<q; j++) {
				adj.get(pairs[j].a).add(pairs[j].h);
			}
			
			int[] out=new int[n];
			int[] maxes=new int[n];
			int curr_max=1;
			for(int j=0; j<n; j++) {
				if(in[j]==0) {
					if(h_vals.contains(j)) {
						out[j]=curr_max+1;
					}else {
						out[j]=1;
					}
				}else {
					out[j]=in[j];
				}
				
				curr_max=Math.max(curr_max, out[j]);
				maxes[j]=curr_max;
			}
			
			curr_max=1;
			int last_zero=-1;
			boolean possible=true;
			for(int j=0; j<n; j++) {
				if(in[j]==0) {
					last_zero=j;
				}
				curr_max=Math.max(curr_max, out[j]);
				for(int l=0; l<adj.get(j).size(); l++) {
					if(curr_max<maxes[adj.get(j).get(l)-1]) {
						if(last_zero==-1) {
							possible=false;
							break;
						}
						out[last_zero]=maxes[adj.get(j).get(l)-1];
						maxes[last_zero]=Math.max(maxes[last_zero], out[last_zero]);
						maxes[j]=Math.max(maxes[j], out[last_zero]);
						curr_max=Math.max(curr_max, out[last_zero]);
					}
				}
				
				if(!possible) {
					break;
				}
				
				if(h_vals.contains(j)) {
					out[j]=Math.max(curr_max, out[j]);
				}
				
				curr_max=Math.max(curr_max, out[j]);
				maxes[j]=curr_max;
			}
			
			if(!possible) {
				io.println(-1);
				continue;
			}
			
			Arrays.sort(pairs, new comp2());
			List<ArrayList<Integer>> adj2=new ArrayList<>(n);
			for(int j=0; j<n; j++) {
				adj2.add(new ArrayList<Integer>());
			}
			for(int j=0; j<q; j++) {
				adj2.get(pairs[j].h).add(pairs[j].a);
			}
			
			

			
			for(int j=0; j<n; j++) {
				if(out[j]>c) {
					possible=false;
					break;
				}else if(in[j]!=0 && out[j]!=in[j]) {
					possible=false;
					break;
					
				}else {
					for(int l=0; l<adj2.get(j).size(); l++) {
						if(maxes[j]<=maxes[adj2.get(j).get(l)]) {
							possible=false;
							break;
						}else if(maxes[j-1]>maxes[adj2.get(j).get(l)]) {
							possible=false;
							break;
						}
					}
					
					if(!possible) {
						break;
					}
				}

			}
			
			if(possible) {
				for(int j=0; j<n-1; j++) {
					io.print(out[j]+" ");
				}
				io.println(out[n-1]);
			}else {
				io.println(-1);
			}
		}
		
		io.close();

	}

}

class FastIO extends PrintWriter {
	private InputStream stream;
	private byte[] buf = new byte[1 << 16];
	private int curChar;
	private int numChars;

	// standard input
	public FastIO() { this(System.in, System.out); }

	public FastIO(InputStream i, OutputStream o) {
		super(o);
		stream = i;
	}

	// file input
	public FastIO(String i, String o) throws IOException {
		super(new FileWriter(o));
		stream = new FileInputStream(i);
	}

	// throws InputMismatchException() if previously detected end of file
	private int nextByte() {
		if (numChars == -1) { throw new InputMismatchException(); }
		if (curChar >= numChars) {
			curChar = 0;
			try {
				numChars = stream.read(buf);
			} catch (IOException e) { throw new InputMismatchException(); }
			if (numChars == -1) {
				return -1;  // end of file
			}
		}
		return buf[curChar++];
	}

	// to read in entire lines, replace c <= ' '
	// with a function that checks whether c is a line break
	public String next() {
		int c;
		do { c = nextByte(); } while (c <= ' ');

		StringBuilder res = new StringBuilder();
		do {
			res.appendCodePoint(c);
			c = nextByte();
		} while (c > ' ');
		return res.toString();
	}

	public int nextInt() {  // nextLong() would be implemented similarly
		int c;
		do { c = nextByte(); } while (c <= ' ');

		int sgn = 1;
		if (c == '-') {
			sgn = -1;
			c = nextByte();
		}

		int res = 0;
		do {
			if (c < '0' || c > '9') { throw new InputMismatchException(); }
			res = 10 * res + c - '0';
			c = nextByte();
		} while (c > ' ');
		return res * sgn;
	}

	public double nextDouble() { return Double.parseDouble(next()); }
}