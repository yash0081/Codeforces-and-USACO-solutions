import java.io.*;
import java.util.*;

public class PackingUnderRegulations {
	
	static class Interval{
		int l;
		int r;
	}
	
	static class comp1 implements Comparator<Interval>{
		public int compare(Interval i1, Interval i2) {
			return i1.l-i2.l;
		}
	}
	
	static class comp2 implements Comparator<Interval>{
		public int compare(Interval i1, Interval i2) {
			if(i1.r==i2.r) {
				return i1.l-i2.l;
			}else {
				return i1.r-i2.r;
			}
		
			//return i1.r-i2.r;
		}
	}
	
	public static void main(String[] args) {
		FastIO io=new FastIO();
		int t=io.nextInt();
		for(int i=0; i<t; i++) {
			int n=io.nextInt();
			Interval[] segs=new Interval[n];
			HashSet<Integer> checker=new HashSet<Integer>();
			ArrayList<Integer> starts=new ArrayList<Integer>();
			//int max_r=0;
			for(int j=0; j<n; j++) {
				segs[j]=new Interval();
				int l=io.nextInt();
				int r=io.nextInt();
				segs[j].l=l;
				segs[j].r=r;;
				
				if(!(checker.contains(l))) {
					starts.add(l);
					checker.add(l);
				}
				
				/*if(r>max_r) {
					max_r=r;
				}*/
			}
			
			Arrays.sort(segs, new comp1());
			Collections.sort(starts);
			
			PriorityQueue<Interval> pq=new PriorityQueue<Interval>(new comp2());
			
			int curr_interval=0;
			int curr_start=0;
			boolean possible=true;
			for(int j=1; j<=1000000000; j++) {
				if(pq.isEmpty()) {
					if(curr_start<starts.size()) {
						j=starts.get(curr_start);
						//curr_start++;
					}else {
						break;
					}	
				}
				
				if(checker.contains(j)) {
					curr_start++;
					for(int p=curr_interval; p<n; p++) {
						if(segs[p].l==j) {
							pq.add(segs[p]);
							curr_interval=p+1;
						}else {
							break;
						}
					}
				}
					
				Interval temp=pq.poll();
				int temp_l=temp.l;
				int temp_r=temp.r;
					
				if(temp_r<j) {
					possible=false;
					break;
				}
					
					
				
			}
			
			if(possible) {
				io.println("YES");
			}else {
				io.println("NO");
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


