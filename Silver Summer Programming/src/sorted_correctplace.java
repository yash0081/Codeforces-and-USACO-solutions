import java.io.*;
import java.util.*;
public class sorted_correctplace {
	
	static class People{
		int h;
		int w;
		int i;
	}
	
	static class comp implements Comparator<People>{
		public int compare(People p1, People p2) {
			return p1.h-p2.h;
		}
	}

	public static void main(String[] args) {
		// TODO Auto-generated method stub
		FastIO io=new FastIO();
		int t=io.nextInt();
		for(int b=0; b<t; b++) {
			int n=io.nextInt();
			People[] ppl=new People[n];
			for(int j=0; j<n; j++) {
				ppl[j]=new People();
				int h=io.nextInt();
				int w=io.nextInt();
				ppl[j].h=Math.max(h, w);
				ppl[j].w=Math.min(h, w);
				ppl[j].i=j;
			}
			
			Arrays.sort(ppl, new comp());
			int[] minWidth=new int[n];
			int[] minInd=new int[n];
			int currWidth=Integer.MAX_VALUE;
			int currInd=0;
			
			for(int j=0; j<n; j++) {
				if(ppl[j].w<currWidth) {
					currWidth=ppl[j].w;
					currInd=ppl[j].i;
				}
				minWidth[j]=currWidth;
				minInd[j]=currInd;
			}
			
			HashMap<Integer, Integer> heightInd=new HashMap<Integer, Integer>();
			for(int j=0; j<n; j++) {
				if(!(heightInd.containsKey(ppl[j].h))) {
					heightInd.put(ppl[j].h, j);
				}
			}
			
			int[] out=new int[n];
			for(int j=n-1; j>=0; j--) {
				int currIndex=heightInd.get(ppl[j].h);
				if(currIndex==0) {
					out[ppl[j].i]=-1;
				}else {
					if(minWidth[currIndex-1]<ppl[j].w) {
						out[ppl[j].i]=minInd[currIndex-1]+1;
					}else {
						out[ppl[j].i]=-1;
					}
				}
			}
			
			for(int j=0; j<n; j++) {
				io.print(out[j]+ " ");
			}
			io.println();
			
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




