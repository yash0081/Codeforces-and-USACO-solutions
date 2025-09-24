import java.io.*;
import java.util.*;

public class Deforestation_December2024 {
	
	static class segment{
		int l;
		int r;
		int env;
	}
	
	static class comp implements Comparator<segment>{
		public int compare(segment s1, segment s2) {
			return s1.r-s2.r;
		}
	}

	public static void main(String[] args) throws IOException{
		// https://usaco.org/index.php?page=viewproblem2&cpid=1447
		FastIO io=new FastIO();
		int t=io.nextInt();
		for(int i=0; i<t; i++) {
			int n=io.nextInt();
			int k=io.nextInt();
			
			int[] in=new int[n];
			for(int j=0; j<n; j++) {
				in[j]=io.nextInt();
			}
			
			Arrays.sort(in);
			segment[] segs=new segment[k];
			for(int j=0; j<k; j++) {
				segs[j]=new segment();
				segs[j].l=io.nextInt();
				segs[j].r=io.nextInt();
				segs[j].env=io.nextInt();
			}
			
			Arrays.sort(segs, new comp());
			ArrayList<Integer> usedTrees=new ArrayList<Integer>();
			int pointer=0;
			PriorityQueue<Integer> heap=new PriorityQueue<Integer>(Collections.reverseOrder());
			int alr=0;
			for(int j=0; j<k; j++) {
				alr=0;
				while(pointer<n) {
					if(in[pointer]<=segs[j].r) {
						heap.add(in[pointer]);
						pointer++;
					}else {
						break;
					}
				}
				
				for(int p=0; p<usedTrees.size(); p++) {
					if(usedTrees.get(p)>=segs[j].l) {
						alr++;
					}
				}
				for(int p=0; p<segs[j].env-alr; p++) {
					usedTrees.add(heap.poll());
				}
			}
			
			int out=n-usedTrees.size();
			io.println(out);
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