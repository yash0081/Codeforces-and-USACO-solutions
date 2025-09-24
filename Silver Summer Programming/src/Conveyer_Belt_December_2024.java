import java.io.*;
import java.util.*;
public class Conveyer_Belt_December_2024 {
	
	static class query{
		int x;
		int y;
		char dir;
	}

	public static void main(String[] args) throws IOException{
		// TODO Auto-generated method stub
		FastIO io=new FastIO();
		int n=io.nextInt();
		int q=io.nextInt();
		
		char[][] grid=new char[n][n];
		for(int i=0; i<n; i++) {
			for(int j=0; j<n; j++) {
				grid[i][j]='?';
			}
		}
		
		query[] in=new query[q];
		for(int i=0; i<q; i++) {
			in[i]=new query();
			in[i].y=n-io.nextInt();
			in[i].x=io.nextInt();
			in[i].dir=io.next().charAt(0);
			in[i].x--;
			//in[i].y--;
			grid[in[i].y][in[i].x]=in[i].dir;
		}
		
		int[][] escape=new int[n][n]; //0 for unusable
		Stack<Integer> x_s=new Stack<Integer>();
		Stack<Integer> y_s=new Stack<Integer>();
		int curr_x=0;
		int curr_y=0;
		
		//first row
		for(int i=0; i<n; i++) {
			curr_x=i;
			curr_y=0;
			if(escape[curr_y][curr_x]==0) {
				if(grid[curr_y][curr_x]=='D' || grid[curr_y][curr_x]=='?') {
					x_s.add(curr_x);
					y_s.add(curr_y);
					escape[curr_y][curr_x]=1;
					while(!(x_s.isEmpty())) {
						curr_x=x_s.pop();
						curr_y=y_s.pop();
						
						if(curr_y>0) {
							if(grid[curr_y-1][curr_x]=='U' || grid[curr_y-1][curr_x]=='?') {
								if(escape[curr_y-1][curr_x]==0) {
									x_s.add(curr_x);
									y_s.add(curr_y-1);
									escape[curr_y-1][curr_x]=1;
								}
							}
						}
						
						if(curr_y<n-1) {
							if(grid[curr_y+1][curr_x]=='D' || grid[curr_y+1][curr_x]=='?') {
								if(escape[curr_y+1][curr_x]==0) {
									x_s.add(curr_x);
									y_s.add(curr_y+1);
									escape[curr_y+1][curr_x]=1;
								}
							}
						}
						
						if(curr_x>0) {
							if(grid[curr_y][curr_x-1]=='R' || grid[curr_y][curr_x-1]=='?') {
								if(escape[curr_y][curr_x-1]==0) {
									x_s.add(curr_x-1);
									y_s.add(curr_y);
									escape[curr_y][curr_x-1]=1;
								}
							}
						}
						
						if(curr_x<n-1) {
							if(grid[curr_y][curr_x+1]=='L' || grid[curr_y][curr_x+1]=='?') {
								if(escape[curr_y][curr_x+1]==0) {
									x_s.add(curr_x+1);
									y_s.add(curr_y);
									escape[curr_y][curr_x+1]=1;
								}
							}
						}
					}
				}
			}
		}
		
		//last row
		for(int i=0; i<n; i++) {
			curr_x=i;
			curr_y=n-1;
			if(escape[curr_y][curr_x]==0) {
				if(grid[curr_y][curr_x]=='U' || grid[curr_y][curr_x]=='?') {
					x_s.add(curr_x);
					y_s.add(curr_y);
					escape[curr_y][curr_x]=1;
					while(!(x_s.isEmpty())) {
						curr_x=x_s.pop();
						curr_y=y_s.pop();
						
						if(curr_y>0) {
							if(grid[curr_y-1][curr_x]=='U' || grid[curr_y-1][curr_x]=='?') {
								if(escape[curr_y-1][curr_x]==0) {
									x_s.add(curr_x);
									y_s.add(curr_y-1);
									escape[curr_y-1][curr_x]=1;
								}
							}
						}
						
						if(curr_y<n-1) {
							if(grid[curr_y+1][curr_x]=='D' || grid[curr_y+1][curr_x]=='?') {
								if(escape[curr_y+1][curr_x]==0) {
									x_s.add(curr_x);
									y_s.add(curr_y+1);
									escape[curr_y+1][curr_x]=1;
								}
							}
						}
						
						if(curr_x>0) {
							if(grid[curr_y][curr_x-1]=='R' || grid[curr_y][curr_x-1]=='?') {
								if(escape[curr_y][curr_x-1]==0) {
									x_s.add(curr_x-1);
									y_s.add(curr_y);
									escape[curr_y][curr_x-1]=1;
								}
							}
						}
						
						if(curr_x<n-1) {
							if(grid[curr_y][curr_x+1]=='L' || grid[curr_y][curr_x+1]=='?') {
								if(escape[curr_y][curr_x+1]==0) {
									x_s.add(curr_x+1);
									y_s.add(curr_y);
									escape[curr_y][curr_x+1]=1;
								}
							}
						}
					}
				}
			}
		}
		
		
		//first column
		for(int i=0; i<n; i++) {
			curr_x=0;
			curr_y=i;
			if(escape[curr_y][curr_x]==0) {
				if(grid[curr_y][curr_x]=='L' || grid[curr_y][curr_x]=='?') {
					x_s.add(curr_x);
					y_s.add(curr_y);
					escape[curr_y][curr_x]=1;
					while(!(x_s.isEmpty())) {
						curr_x=x_s.pop();
						curr_y=y_s.pop();
						
						if(curr_y>0) {
							if(grid[curr_y-1][curr_x]=='U' || grid[curr_y-1][curr_x]=='?') {
								if(escape[curr_y-1][curr_x]==0) {
									x_s.add(curr_x);
									y_s.add(curr_y-1);
									escape[curr_y-1][curr_x]=1;
								}
							}
						}
						
						if(curr_y<n-1) {
							if(grid[curr_y+1][curr_x]=='D' || grid[curr_y+1][curr_x]=='?') {
								if(escape[curr_y+1][curr_x]==0) {
									x_s.add(curr_x);
									y_s.add(curr_y+1);
									escape[curr_y+1][curr_x]=1;
								}
							}
						}
						
						if(curr_x>0) {
							if(grid[curr_y][curr_x-1]=='R' || grid[curr_y][curr_x-1]=='?') {
								if(escape[curr_y][curr_x-1]==0) {
									x_s.add(curr_x-1);
									y_s.add(curr_y);
									escape[curr_y][curr_x-1]=1;
								}
							}
						}
						
						if(curr_x<n-1) {
							if(grid[curr_y][curr_x+1]=='L' || grid[curr_y][curr_x+1]=='?') {
								if(escape[curr_y][curr_x+1]==0) {
									x_s.add(curr_x+1);
									y_s.add(curr_y);
									escape[curr_y][curr_x+1]=1;
								}
							}
						}
					}
				}
			}
		}
		
		//last column
		for(int i=0; i<n; i++) {
			curr_x=n-1;
			curr_y=i;
			if(escape[curr_y][curr_x]==0) {
				if(grid[curr_y][curr_x]=='R' || grid[curr_y][curr_x]=='?') {
					x_s.add(curr_x);
					y_s.add(curr_y);
					escape[curr_y][curr_x]=1;
					while(!(x_s.isEmpty())) {
						curr_x=x_s.pop();
						curr_y=y_s.pop();
						
						if(curr_y>0) {
							if(grid[curr_y-1][curr_x]=='U' || grid[curr_y-1][curr_x]=='?') {
								if(escape[curr_y-1][curr_x]==0) {
									x_s.add(curr_x);
									y_s.add(curr_y-1);
									escape[curr_y-1][curr_x]=1;
								}
							}
						}
						
						if(curr_y<n-1) {
							if(grid[curr_y+1][curr_x]=='D' || grid[curr_y+1][curr_x]=='?') {
								if(escape[curr_y+1][curr_x]==0) {
									x_s.add(curr_x);
									y_s.add(curr_y+1);
									escape[curr_y+1][curr_x]=1;
								}
							}
						}
						
						if(curr_x>0) {
							if(grid[curr_y][curr_x-1]=='R' || grid[curr_y][curr_x-1]=='?') {
								if(escape[curr_y][curr_x-1]==0) {
									x_s.add(curr_x-1);
									y_s.add(curr_y);
									escape[curr_y][curr_x-1]=1;
								}
							}
						}
						
						if(curr_x<n-1) {
							if(grid[curr_y][curr_x+1]=='L' || grid[curr_y][curr_x+1]=='?') {
								if(escape[curr_y][curr_x+1]==0) {
									x_s.add(curr_x+1);
									y_s.add(curr_y);
									escape[curr_y][curr_x+1]=1;
								}
							}
						}
					}
				}
			}
		}
		
		int[] ans=new int[q];
		int curr_answer=0;
		for(int i=0; i<n; i++) {
			for(int j=0; j<n; j++) {
				if(escape[i][j]==1) {
					curr_answer++;
				}
			}
		}
		
		ans[q-1]=curr_answer;
		int adder=0;
		for(int i=q-1; i>0; i--) {
			curr_answer=ans[i];
			adder=0;
			curr_x=in[i].x;
			curr_y=in[i].y;
			grid[curr_y][curr_x]='?';
			if(escape[curr_y][curr_x]==0) {
				if(curr_y>0) {
					if(escape[curr_y-1][curr_x]==1) {
						escape[curr_y][curr_x]=1;
					}
				}
				
				if(curr_y<n-1) {
					if(escape[curr_y+1][curr_x]==1) {
						escape[curr_y][curr_x]=1;
					}
				}
				
				if(curr_x>0) {
					if(escape[curr_y][curr_x-1]==1) {
						escape[curr_y][curr_x]=1;
					}
				}
				
				if(curr_x<n-1) {
					if(escape[curr_y][curr_x+1]==1) {
						escape[curr_y][curr_x]=1;
					}
				}
				
				if(curr_x==0 || curr_x==n-1) {
					escape[curr_y][curr_x]=1;
				}
				
				if(curr_y==0 || curr_y==n-1) {
					escape[curr_y][curr_x]=1;
				}
				
				if(escape[curr_y][curr_x]==1) {
					x_s.add(curr_x);
					y_s.add(curr_y);
					
					while(!(x_s.isEmpty())) {
						curr_x=x_s.pop();
						curr_y=y_s.pop();
						adder++;
						
						if(curr_y>0) {
							if(grid[curr_y-1][curr_x]=='U' || grid[curr_y-1][curr_x]=='?') {
								if(escape[curr_y-1][curr_x]==0) {
									x_s.add(curr_x);
									y_s.add(curr_y-1);
									escape[curr_y-1][curr_x]=1;
								}
							}
						}
						
						if(curr_y<n-1) {
							if(grid[curr_y+1][curr_x]=='D' || grid[curr_y+1][curr_x]=='?') {
								if(escape[curr_y+1][curr_x]==0) {
									x_s.add(curr_x);
									y_s.add(curr_y+1);
									escape[curr_y+1][curr_x]=1;
								}
							}
						}
						
						if(curr_x>0) {
							if(grid[curr_y][curr_x-1]=='R' || grid[curr_y][curr_x-1]=='?') {
								if(escape[curr_y][curr_x-1]==0) {
									x_s.add(curr_x-1);
									y_s.add(curr_y);
									escape[curr_y][curr_x-1]=1;
								}
							}
						}
						
						if(curr_x<n-1) {
							if(grid[curr_y][curr_x+1]=='L' || grid[curr_y][curr_x+1]=='?') {
								if(escape[curr_y][curr_x+1]==0) {
									x_s.add(curr_x+1);
									y_s.add(curr_y);
									escape[curr_y][curr_x+1]=1;
								}
							}
						}
					}
				}
			}
			
			
			ans[i-1]=ans[i]+adder;
		}
		
		for(int i=0; i<q; i++) {
			io.println(n*n-ans[i]);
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
