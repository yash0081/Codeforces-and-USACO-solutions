import java.io.*;
import java.util.*;
public class Sorting_Silver_Stuck_Rut {
	
	static class Cow{
		char d;
		int x;
		int y;
	}
	
	static class Stop{
		int c1; //stopped
		int c2; //stopper
		int t;
		int t2;
		
		Stop(int c1, int c2, int t, int t2){
			this.c1=c1;
			this.c2=c2;
			this.t=t;
			this.t2=t2;
		}
	}
	
	static class comp implements Comparator<Stop>{
		public int compare(Stop s1, Stop s2) {
			return s1.t-s2.t;
		}
	}
	
	public static void main(String[] args) {
		//https://usaco.org/index.php?page=viewproblem2&cpid=1064
		FastIO io=new FastIO();
		int n=io.nextInt();
		Cow[] cows=new Cow[n];
		for(int i=0; i<n; i++) {
			char dir=io.next().charAt(0);
			int x=io.nextInt();
			int y=io.nextInt();
			cows[i]=new Cow();
			cows[i].d=dir;
			cows[i].x=x;
			cows[i].y=y;
		}
		
		ArrayList<Stop> stops=new ArrayList<Stop>();
		for(int i=0; i<n; i++) {
			for(int j=i+1; j<n; j++) {
				char d1=cows[i].d;
				int x1=cows[i].x;
				int y1=cows[i].y;
				
				char d2=cows[j].d;
				int x2=cows[j].x;
				int y2=cows[j].y;
				
				if(d1==d2) {
					if(d1=='N' && x1==x2) {
						if(y1<y2) {
							stops.add(new Stop(i,j,y2-y1, 0));
						}else if(y2<y1) {
							stops.add(new Stop(j,i,y1-y2, 0));
						}
					}else if(d1=='E' && y1==y2) {
						if(x1<x2) {
							stops.add(new Stop(i,j,x2-x1, 0));
						}else if(x2<x1) {
							stops.add(new Stop(j,i,x1-x2, 0));
						}
					}
				}else {
					if(d1=='N' && d2=='E') {
						if(y1<y2 && x2<=x1 && y2-y1>x1-x2) {
							stops.add(new Stop(i,j,y2-y1, x1-x2));
						}else if(x1>x2 && y1<=y2 && y2-y1<x1-x2) {
							stops.add(new Stop(j,i,x1-x2, y2-y1));
						}
						
					}else if(d1=='E' && d2=='N') {
						if(y2<y1 && x1<=x2 && x2-x1<y1-y2) {
							stops.add(new Stop(j,i,y1-y2, x2-x1));
						}else if(x1<x2 && y2<=y1 && y1-y2<x2-x1) {
							stops.add(new Stop(i,j,x2-x1, y1-y2));
						}
					}
				}
			}
		}
		
		Collections.sort(stops, new comp());
		HashMap<Integer, Integer> stop_time=new HashMap<Integer, Integer>();
		
		
		List<List<Integer>> adjL=new ArrayList<>(n);
		for(int i=0; i<n; i++) {
			adjL.add(new ArrayList<Integer>());
		}
		long[] have_stopped=new long[n];
		for(int i=0; i<stops.size(); i++) {
			int stopped=stops.get(i).c1;
			int stopper=stops.get(i).c2;
			int time=stops.get(i).t;
			int t2=stops.get(i).t2;
			
			boolean decider=true;
			if(stop_time.containsKey(stopped)) {
				if(stop_time.get(stopped)!=time) {
					decider=false;
				}
			}
			
			if(decider) {
				if(stop_time.containsKey(stopper)) {
					if(t2<stop_time.get(stopper)) {
						
						adjL.get(stopper).add(stopped);
						have_stopped[stopper]++;
						stop_time.put(stopped, time);
					}
				}else {
					
					adjL.get(stopper).add(stopped);
					have_stopped[stopper]++;
					stop_time.put(stopped, time);
				}
			}
		}
		
		for(int i=0; i<n; i++) {
			long sum=have_stopped[i];
			ArrayList<Integer> curr=new ArrayList<Integer>();
			for(int k=0; k<adjL.get(i).size(); k++) {
				curr.add(adjL.get(i).get(k));
			}
			
			for(int k=0; k<curr.size(); k++) {
				int cow=curr.get(k);
				sum+=have_stopped[cow];
				for(int j=0; j<adjL.get(cow).size(); j++) {
					curr.add(adjL.get(cow).get(j));
				}
			}
			
			curr.clear();
			io.println(sum);
				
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


