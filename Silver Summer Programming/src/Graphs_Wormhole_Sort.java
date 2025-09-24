import java.io.*;
import java.util.*;
public class Graphs_Wormhole_Sort {
	
	static class wormhole{
		int a;
		int b;
		int w;
	}
	
	static class comp implements Comparator<wormhole>{
		public int compare(wormhole w1, wormhole w2) {
			return w1.w-w2.w;
		}
	}

	public static void main(String[] args) throws IOException {
		// https://usaco.org/index.php?page=viewproblem2&cpid=992
		FastIO io=new FastIO("wormsort.in", "wormsort.out");
		int n=io.nextInt();
		int m=io.nextInt();
		int[] cows=new int[n];
		boolean displaced=false;
		for(int i=0; i<n; i++) {
			int curr=io.nextInt();
			cows[i]=curr;
			
			if(curr!=i+1) {
				displaced=true;
			}
		}
		
		wormhole[] wormholes=new wormhole[m];
		for(int i=0; i<m; i++) {
			int a=io.nextInt();
			int b=io.nextInt();
			int w=io.nextInt();
			
			wormholes[i]=new wormhole();
			wormholes[i].a=a;
			wormholes[i].b=b;
			wormholes[i].w=w;
		}
		
		Arrays.sort(wormholes, new comp());
		
		if(displaced) {
			//color nodes
			int[] colors=new int[n];
			int curr_color=1;
			int curr_length=0;
			
			TreeMap<Integer, Integer> color_lengths=new TreeMap<Integer, Integer>();
			for(int i=0; i<n; i++) {
				if(colors[i]==0) {
					int curr_node=i;
					while(colors[curr_node]==0) {
						colors[curr_node]=curr_color;
						curr_node=cows[curr_node]-1;
						curr_length++;
					}
					color_lengths.put(curr_color, curr_length);
					curr_color++;
					curr_length=0;
				}
			}
			
			//binary search
			int l=0;
			int r=m-1;
			int out=0;
			while(l<=r) {
				boolean possible=true;
				int mid=l+(r-l)/2;
				List<ArrayList<Integer>> adj=new ArrayList<>(n);
				for(int i=0; i<n; i++) {
					adj.add(new ArrayList<Integer>());
				}
				
				//creating adj list
				for(int i=mid; i<m; i++) {
					int a=wormholes[i].a;
					int b=wormholes[i].b;
					
					adj.get(a-1).add(b-1);
					adj.get(b-1).add(a-1);
				}
				
				//dfs
				int[] visited=new int[n];
				ArrayList<Integer> node_list=new ArrayList<Integer>();
				for(int i=0; i<n; i++) {
					node_list.clear();
					if(visited[i]==0) {
						Stack<Integer> dfs=new Stack<Integer>();
						dfs.push(i);
						visited[i]=1;
						while(!(dfs.isEmpty())) {
							int curr_node=dfs.pop();
							node_list.add(curr_node);
							for(int j=0; j<adj.get(curr_node).size(); j++) {
								int adj_node=adj.get(curr_node).get(j);
								if(visited[adj_node]==0) {
									dfs.push(adj_node);
									visited[adj_node]=1;
								}
							}
						}
						
						//check color lengths
						TreeMap<Integer, Integer> curr_color_lengths=new TreeMap<Integer, Integer>();
						for(int p=0; p<node_list.size(); p++) {
							int current_node=node_list.get(p);
							curr_color_lengths.put(colors[current_node], curr_color_lengths.getOrDefault(colors[current_node], 0) + 1);
						}
						
						for(Map.Entry<Integer, Integer> entry: curr_color_lengths.entrySet()) {
							int current_color=entry.getKey();
							int count=entry.getValue();
							if(color_lengths.get(current_color)!=count) {
								possible=false;
								break;
							}
						}
					}
					
					
					
				}
				
				
				if(possible) {
					out=Math.max(out, mid);
					l=mid+1;
				}else {
					r=mid-1;
				}
				
			}
		
			io.println(wormholes[out].w);
			
		}else {
			io.println(-1);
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

