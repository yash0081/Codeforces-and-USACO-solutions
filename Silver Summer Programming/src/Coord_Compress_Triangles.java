import java.io.*;
import java.util.*;

public class Coord_Compress_Triangles {

	static class Fence{
		int x;
		int y;
		int pUp;
		int pDown;
		int pRight;
		int pLeft;
	}
	
	static class comp1 implements Comparator<Fence>{
		public int compare(Fence f1, Fence f2) {
			if(f1.x==f2.x) {
				return f1.y-f2.y;
			}else {
				return f1.x-f2.x;
			}
		}
	}
	
	static class comp2 implements Comparator<Fence>{
		public int compare(Fence f1, Fence f2) {
			if(f1.y==f2.y) {
				return f1.x-f2.x;
			}else {
				return f1.y-f2.y;
			}
		}
	}
	
	static final int MOD=(int)1e9+7;
	
	public static void main(String[] args) throws IOException {
		//https://usaco.org/index.php?page=viewproblem2&cpid=1015
		BufferedReader br=new BufferedReader(new FileReader("triangles.in"));
		PrintWriter pw=new PrintWriter(new FileWriter("triangles.out"));
		
		StringTokenizer st=new StringTokenizer(br.readLine());
		int n=Integer.parseInt(st.nextToken());
		
		Fence[] fences=new Fence[n];
		HashSet<Integer> x_s=new HashSet<Integer>();
		HashSet<Integer> y_s=new HashSet<Integer>();
		
		HashMap<Integer, Integer> freqX=new HashMap<Integer, Integer>();
		HashMap<Integer, Integer> freqY=new HashMap<Integer, Integer>();
		
		HashMap<Integer, Integer> y_level=new HashMap<Integer, Integer>();
		HashMap<Integer, Integer> x_level=new HashMap<Integer, Integer>();
		
		int amount=0;
		for(int i=0; i<n; i++) {
			amount=0;
			st=new StringTokenizer(br.readLine());
			fences[i]=new Fence();
			
			int x=Integer.parseInt(st.nextToken())+10000;
			int y=Integer.parseInt(st.nextToken())+10000;
			
			if(!(x_s.contains(x))) {
				x_s.add(x);
				freqX.put(x, 1);
			}else {
				amount=freqX.get(x);
				freqX.put(x, amount+1);
			}
			
			if(!(y_s.contains(y))) {
				y_s.add(y);
				freqY.put(y, 1);
			}else {
				amount=freqY.get(y);
				freqY.put(y, amount+1);
			}
			
			fences[i].x=x;
			fences[i].y=y;
			fences[i].pUp=-1;
			fences[i].pDown=-1;
			fences[i].pRight=-1;
			fences[i].pLeft=-1;
		}
		
		List<List<Long>> top=new ArrayList<>(x_s.size());
		List<List<Long>> bottom=new ArrayList<>(x_s.size());
		
		List<List<Long>> right=new ArrayList<>(y_s.size());
		List<List<Long>> left=new ArrayList<>(y_s.size());
		
		long last1=0;
		long last2=0;
		int curr=0;
		int counter=0;
		int counter2=0;
		
		for(int i=0; i<2; i++) {
			if(i==0) {
				Arrays.sort(fences, new comp1());
				
				last1=0;
				last2=0;
				curr=0;
				counter=0;
				counter2=0;
				
				top.add(new ArrayList<Long>());
				bottom.add(new ArrayList<Long>());
				
				for(int l=0; l<n; l++) {
					int freq=freqX.get(fences[l].x);
					if(l==0) {
						top.get(curr).add((long)fences[l].y);
						bottom.get(curr).add((long)fences[freq-1].y);
						last1+=(long)fences[l].y;
						last2+=(long)fences[freq-1].y;
						
						fences[l].pUp=counter;
						fences[freq-1].pDown=counter;
						counter++;
						
						x_level.put(fences[l].x, curr);
					}else {
						if(fences[l-1].x!=fences[l].x) {
							last1=0;
							last2=0;
							curr++;
							top.add(new ArrayList<Long>());
							bottom.add(new ArrayList<Long>());
							counter=0;
							counter2=l;	
							
							x_level.put(fences[l].x, curr);
						}
						
						top.get(curr).add((long)last1+fences[l].y);
						last1+=fences[l].y;
						
						bottom.get(curr).add((long)last2+fences[counter2+freq-counter-1].y);
						last2+=fences[counter2+freq-counter-1].y;
						
						fences[l].pUp=counter;
						fences[counter2+freq-counter-1].pDown=counter;
						counter++;
					}
				}
			}else {
				Arrays.sort(fences, new comp2());
				
				last1=0;
				last2=0;
				curr=0;
				counter=0;
				counter2=0;
				
				right.add(new ArrayList<Long>());
				left.add(new ArrayList<Long>());
				
				for(int l=0; l<n; l++) {
					int freq=freqY.get(fences[l].y);
					if(l==0) {
						right.get(curr).add((long)fences[l].x);
						left.get(curr).add((long)fences[freq-1].x);
						last1+=(long)fences[l].x;
						last2+=(long)fences[freq-1].x;
						
						fences[l].pRight=counter;
						fences[freq-1].pLeft=counter;
						counter++;
						
						y_level.put(fences[l].y, curr);
					}else {
						if(fences[l-1].y!=fences[l].y) {
							last1=0;
							last2=0;
							curr++;
							right.add(new ArrayList<Long>());
							left.add(new ArrayList<Long>());
							counter=0;
							counter2=l;
							
							y_level.put(fences[l].y, curr);
						}
						
						right.get(curr).add((long)last1+fences[l].x);
						last1+=fences[l].x;
						
						left.get(curr).add((long)last2+fences[counter2+freq-counter-1].x);
						last2+=fences[counter2+freq-counter-1].x;
						
						fences[l].pRight=counter;
						fences[counter2+freq-counter-1].pLeft=counter;
						counter++;
					}
				}
			}
		}
		
		long sum=0;
		for(int i=0; i<n; i++) {
			int x=fences[i].x;
			int y=fences[i].y;
			
			int placeUp=fences[i].pUp;
			int placeDown=fences[i].pDown;
			
			int pX=x_level.get(x);
			int pY=y_level.get(y);
			
			long up=top.get(pX).get(top.get(pX).size()-1)-top.get(pX).get(placeUp)-(top.get(pX).size()-1-placeUp)*y;
			long down=(bottom.get(pX).size()-1-placeDown)*y-(bottom.get(pX).get(bottom.get(pX).size()-1)-bottom.get(pX).get(placeDown));
			
			int placeRight=fences[i].pRight;
			int placeLeft=fences[i].pLeft;
			
			long sideR=right.get(pY).get(right.get(pY).size()-1)-right.get(pY).get(placeRight)-(right.get(pY).size()-1-placeRight)*x;
			long sideL=(left.get(pY).size()-1-placeLeft)*x-(left.get(pY).get(left.get(pY).size()-1)-left.get(pY).get(placeLeft));
			
			sum+=((up+down)*(sideR+sideL))%(MOD);
		}
		
		pw.println(sum%MOD);
		pw.close();
		br.close();
	}
}
