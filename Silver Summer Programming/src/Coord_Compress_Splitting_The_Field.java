import java.io.*;
import java.util.*;
public class Coord_Compress_Splitting_The_Field {
	
	static class Cow{
		int x;
		int y;
	}
	
	static class comp implements Comparator<Cow>{
		public int compare(Cow c1, Cow c2) {
			return c1.x-c2.x;
		}
	}
	
	static class comp2 implements Comparator<Cow>{
		public int compare(Cow c1, Cow c2) {
			return c1.y-c2.y;
		}
	}
	public static void main(String[] args) throws IOException{
		// https://usaco.org/index.php?page=viewproblem2&cpid=645
		BufferedReader br=new BufferedReader(new FileReader("split.in"));
		PrintWriter pw=new PrintWriter(new FileWriter("split.out"));
		
		StringTokenizer st=new StringTokenizer(br.readLine());
		int n=Integer.parseInt(st.nextToken());
		
		Cow[] cowsX=new Cow[n];
		Cow[] cowsY=new Cow[n];
		
		long minX=999999999;
		long minY=999999999;
		long maxX=0;
		long maxY=0;
		for(int i=0; i<n; i++) {
			st=new StringTokenizer(br.readLine());
			cowsX[i]=new Cow();
			cowsY[i]=new Cow();
			
			int x=Integer.parseInt(st.nextToken());
			int y=Integer.parseInt(st.nextToken());
			
			minX=Math.min(minX, x);
			maxX=Math.max(maxX, x);
			
			minY=Math.min(minY, y);
			maxY=Math.max(maxY, y);
			
			cowsX[i].x=x;
			cowsX[i].y=y;
			
			cowsY[i].x=x;
			cowsY[i].y=y;
		}
		
		long area=0;
		area=(maxY-minY)*(maxX-minX);
		
		Arrays.sort(cowsX, new comp());
		Arrays.sort(cowsY, new comp2());
		
		//for x
		ArrayList<Long> x_s=new ArrayList<Long>();
		ArrayList<Long> x_Max=new ArrayList<Long>();
		ArrayList<Long> x_Min=new ArrayList<Long>();
		
		int index=-1;
		for(int i=0; i<n; i++) {
			if(!(x_s.contains((long)cowsX[i].x))) {
				x_s.add((long) cowsX[i].x);
				x_Max.add((long) cowsX[i].y);
				x_Min.add((long) cowsX[i].y);
				index++;
			}else {
				x_Max.set(index, Math.max(cowsX[i].y, x_Max.get(index)));
				x_Min.set(index, Math.min(cowsX[i].y, x_Min.get(index)));
			}
		}
				
		long[] bYMin=new long[x_s.size()-1];
		long[] aYMin=new long[x_s.size()-1];
		
		long[] bYMax=new long[x_s.size()-1];
		long[] aYMax=new long[x_s.size()-1];
		
		long min=Long.MAX_VALUE;
		long max=0;
		
		long min2=Long.MAX_VALUE;
		long max2=0;
		
		for(int i=0; i<x_s.size()-1; i++) {
			min=Math.min(x_Min.get(i), min);
			max=Math.max(x_Max.get(i), max);
			
			min2=Math.min(x_Min.get(x_s.size()-1-i), min2);
			max2=Math.max(x_Max.get(x_s.size()-1-i), max2);
			
			bYMin[i]=min;
			bYMax[i]=max;
			
			aYMin[x_s.size()-i-2]=min2;
			aYMax[x_s.size()-i-2]=max2;
		}
		
		long new1=Long.MAX_VALUE;
		long temp=0;
		
		boolean decider=true;
		for(int i=0; i<x_s.size()-1; i++) {
			temp=0;
			decider=true;
			
			if(decider) {
				temp=(bYMax[i]-bYMin[i])*(x_s.get(i)-x_s.get(0))+(aYMax[i]-aYMin[i])*(x_s.get(x_s.size()-1)-x_s.get(i+1));
				new1=Math.min(temp, new1);
			}
		}
		
		//for y
		ArrayList<Long> y_s=new ArrayList<Long>();
		ArrayList<Long> y_Max=new ArrayList<Long>();
		ArrayList<Long> y_Min=new ArrayList<Long>();
		
		index=-1;
		for(int i=0; i<n; i++) {
			if(!(y_s.contains((long)cowsY[i].y))) {
				y_s.add((long) cowsY[i].y);
				y_Max.add((long) cowsY[i].x);
				y_Min.add((long) cowsY[i].x);
				index++;
			}else {
				y_Max.set(index, Math.max(cowsY[i].x, y_Max.get(index)));
				y_Min.set(index, Math.min(cowsY[i].x, y_Min.get(index)));
			}
		}
		
		long[] bXMin=new long[y_s.size()-1];
		long[] aXMin=new long[y_s.size()-1];
		
		long[] bXMax=new long[y_s.size()-1];
		long[] aXMax=new long[y_s.size()-1];
		
		min=Long.MAX_VALUE;
		max=0;
		
		min2=Long.MAX_VALUE;
		max2=0;
		
		for(int i=0; i<y_s.size()-1; i++) {
			min=Math.min(y_Min.get(i), min);
			max=Math.max(y_Max.get(i), max);
			
			min2=Math.min(y_Min.get(y_s.size()-1-i), min2);
			max2=Math.max(y_Max.get(y_s.size()-1-i), max2);
			
			bXMin[i]=min;
			bXMax[i]=max;
			
			aXMin[y_s.size()-i-2]=min2;
			aXMax[y_s.size()-i-2]=max2;
		}
		
		long new2=Long.MAX_VALUE;
		temp=0;
		decider=true;
		for(int i=0; i<y_s.size()-1; i++) {
			temp=0;
			decider=true;
			if(decider) {
				temp=(bXMax[i]-bXMin[i])*(y_s.get(i)-y_s.get(0))+(aXMax[i]-aXMin[i])*(y_s.get(y_s.size()-1)-y_s.get(i+1));
				new2=Math.min(temp, new2);
			}
		}
		
		long out=area-Math.min(new1, new2);
		pw.println(out);
		pw.close();
		br.close();
		
	}
}

