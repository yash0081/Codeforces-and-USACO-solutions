import java.io.*;
import java.util.*;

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

public class Sorted_Sets_Snow_Boots {

	public static void main(String[] args) throws IOException{
		// https://usaco.org/index.php?page=viewproblem2&cpid=813
		
		FastIO io=new FastIO();

		int n=io.nextInt();
		int b=io.nextInt();
		
		int[] field=new int[n];
		for(int i=0; i<n; i++) {
			field[i]=io.nextInt();
		}
		
		TreeMap<Integer, Integer> longest=new TreeMap<Integer, Integer>();
		
		for(int i=0; i<b; i++) {
			int s=io.nextInt();
			int d=io.nextInt();
			int segment=0;
			

			if(longest.containsKey(s)) {
				segment=longest.get(s);
			}else {
				
				int max=0;
				boolean start=false;
				int begin=0;
				for(int p=0; p<n; p++) {
					if(field[p]>s) {
						if(start==false) {
							start=true;
							begin=p;
						}
					}else {
						if(start==true) {
							max=Math.max(p-begin, max);
							start=false;
						}
					}
				}
				
				segment=max;
				longest.put(s, max);
			}
			
			if(d<=segment) {
				io.println(0);
			}else {
				io.println(1);
			}
			
			
			
			
			
			/*
			boolean possible=true;
			int last=0;
			for(int p=1; p<n; p++) {
				if(p-last<=d) {
					if(field[p]<=s) {
						last=p;
					}
				}else {
					possible=false;
					break;
				}
			}
			
			if(possible==true) {
				pw.println(1);
			}else {
				pw.println(0);
			}	*/

		}
		
		io.close();

	}

}
