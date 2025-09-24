import java.io.*;
import java.util.*;
public class Graphs_Building_Teams {

	public static void main(String[] args) {
		// https://cses.fi/problemset/task/1668
		FastIO io=new FastIO();
		int n=io.nextInt();
		int m=io.nextInt();
		
		List<List<Integer>> friends=new ArrayList<>(n+1);
		for(int i=0; i<=n; i++) {
			friends.add(new ArrayList<Integer>());
		}
		
		for(int i=0; i<m; i++) {
			int a=io.nextInt();
			int b=io.nextInt();
			friends.get(a).add(b);
			friends.get(b).add(a);
		}
		
		int[] visited=new int[n+1]; //0 for not visited
		boolean possible=true;
		int curr=1;
		int target=1;
		for(int i=1; i<=n; i++) {
			if(visited[i]==0) {
				ArrayList<Integer> next=new ArrayList<Integer>();
				ArrayList<Integer> vals=new ArrayList<Integer>();
				next.add(i);
				vals.add(1);
				
				for(int q=0; q<next.size(); q++){
					visited[next.get(q)]=vals.get(q);
					for(int k=0; k<friends.get(next.get(q)).size(); k++) {
						int num=friends.get(next.get(q)).get(k);
						if(visited[num]==vals.get(q)) {
							i=n+1;
							k=friends.get(next.get(q)).size();
							q=next.size();
							
							possible=false;
							break;
						}else {
							if(visited[num]==0) {
								if(vals.get(q)==1) {
									next.add(num);
									vals.add(2);
								}else {
									next.add(num);
									vals.add(1);
								}
							}
							
						}
					}
				}
			}
		}
		
		if(!possible) {
			io.println("IMPOSSIBLE");
		}else {
			for(int i=1; i<=n; i++) {
				io.print(visited[i]+" ");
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

