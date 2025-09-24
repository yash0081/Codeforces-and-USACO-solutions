import java.io.*;
import java.util.*;
public class anton_classes {
	
	static class Segment{
		int s;
		int e;
	}
	
	static class comp implements Comparator<Segment>{
		public int compare(Segment s1, Segment s2) {
			return Integer.compare(s1.e, s2.e);
		}
	}
	
	static class comp2 implements Comparator<Segment>{
		public int compare(Segment s1, Segment s2) {
			return Integer.compare(s1.s, s2.s);
		}
	}

	public static void main(String[] args) {
		// TODO Auto-generated method stub
		FastIO io=new FastIO();
		int n=io.nextInt();
		Segment[] first=new Segment[n];
		for(int i=0; i<n; i++) {
			int l=io.nextInt();
			int r=io.nextInt();
			first[i]=new Segment();
			first[i].s=l;
			first[i].e=r;
		}
		
		Arrays.sort(first, new comp());
		int m=io.nextInt();
		Segment[] second=new Segment[m];
		for(int i=0; i<m; i++) {
			int l=io.nextInt();
			int r=io.nextInt();
			second[i]=new Segment();
			second[i].s=l;
			second[i].e=r;
		}
		
		int out1=Math.max(0, second[m-1].s-first[0].e);
		Arrays.sort(first, new comp2());
		Arrays.sort(second, new comp());
		
		int out2=Math.max(0, first[n-1].s-second[0].e);
		io.println(Math.max(out1, out2));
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



