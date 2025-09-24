import java.io.*;
import java.util.*;
public class Graphs_Building_Roads {

	public static void main(String[] args) {
		// https://cses.fi/problemset/task/1666
		FastIO io=new FastIO();
		int n=io.nextInt();
		int m=io.nextInt();
		List<List<Integer>> adjacent=new ArrayList<>(n+1);
		for(int i=0; i<=n; i++) {
			adjacent.add(new ArrayList<Integer>());
		}
		
		for(int i=0; i<m; i++) {
			int a=io.nextInt();
			int b=io.nextInt();
			adjacent.get(a).add(b);
			adjacent.get(b).add(a);
		}
		
		int[] visited=new int[n+1]; //0 is not visited
		int component=0;
		List<List<Integer>> components=new ArrayList<>();
		components.add(new ArrayList<Integer>());
		for(int i=1; i<=n; i++) {
			if(visited[i]==0) {
				component++;
				components.add(new ArrayList<Integer>());
				dfs(i, visited, adjacent, component, components);	
			}
		}
		
		if(component==1) {
			io.println(0);
		}else {
			ArrayList<Integer> p1=new ArrayList<Integer>();
			ArrayList<Integer> p2=new ArrayList<Integer>();
			
			for(int i=2; i<=component; i++) {
				p1.add(1);
				p2.add(components.get(i).get(0));
			}
			
			io.println(p1.size());
			for(int i=0; i<p1.size(); i++) {
				io.println(p1.get(i)+" "+p2.get(i));
			}
			
		}
		
		io.close();

	}
	
	public static void dfs(int s, int[] visited, List<List<Integer>> adjacent, int component, List<List<Integer>> components) {
		if(visited[s]==0) {
			visited[s]=component;
			components.get(component).add(s);
			for(int i=0; i<adjacent.get(s).size(); i++) {
				dfs(adjacent.get(s).get(i), visited, adjacent, component, components);
			}
		}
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
