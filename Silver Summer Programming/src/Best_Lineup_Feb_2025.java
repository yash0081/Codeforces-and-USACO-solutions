import java.io.*;
import java.util.*;
public class Best_Lineup_Feb_2025 {
	
	static class pair{
		int val;
		int pos;
	}
	
	static class comp implements Comparator<pair>{
		public int compare(pair p1, pair p2) {
			if(p1.val==p2.val) {
				return p1.pos-p2.pos;
			}else {
				return p2.val-p1.val;
			}
		}
	}

	public static void main(String[] args) {
		// https://usaco.org/index.php?page=viewproblem2&cpid=1494
		FastIO io=new FastIO();
		int t=io.nextInt();
		for(int i=0; i<t; i++) {
			int n=io.nextInt();
			int[] in=new int[n];
			pair[] pairs=new pair[n];
			for(int j=0; j<n; j++) {
				in[j]=io.nextInt();
				pairs[j]=new pair();
				pairs[j].val=in[j];
				pairs[j].pos=j;
			}
			
			Arrays.sort(pairs, new comp());
			int f=-1;
			int m=0;
			int b=1;
			
			if(n==1) {
				io.println(in[0]);
			}else {
				boolean operation=false;
				boolean[] used=new boolean[n];
				int last_pos=0;
				while(m<n && b<n) {
					if(operation) {
						if(pairs[m].pos>last_pos) {
							used[m]=true;
							last_pos=pairs[m].pos;
						}
						m++;
					}else {
						used[m]=true;
						if(pairs[m].pos>pairs[b].pos && pairs[b].pos>f) {
							operation=true;
							last_pos=f;
							f=pairs[m].pos;
							m=b;
							b++;
							used[m]=true;
							
						}else if(pairs[m].pos>pairs[b].pos && pairs[b].pos<f) {
							b++;
						}else if(pairs[m].pos<pairs[b].pos) {
							f=pairs[m].pos;
							m=b;
							b++;
							used[m]=true;
						}
					}
				}
				
				int count=0;
				for(int j=0; j<n; j++) {
					if(used[j]) {
						count++;
					}
				}
				
				int curr=0;
				for(int j=0; j<n; j++) {
					if(used[j]) {
						if(curr==count-1) {
							io.println(pairs[j].val);
						}else {
							io.print(pairs[j].val+" ");
							curr++;
						}
					}
				}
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