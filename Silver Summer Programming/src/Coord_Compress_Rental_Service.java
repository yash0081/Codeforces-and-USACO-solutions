import java.io.*;
import java.util.*;
public class Coord_Compress_Rental_Service {
	
	static class Milk{
		int amount;
		int price;
	}
	
	static class comp implements Comparator<Milk>{
		public int compare(Milk m1, Milk m2) {
			return m2.price-m1.price;
		}
	}
	

	public static void main(String[] args) throws IOException{
		// https://usaco.org/index.php?page=viewproblem2&cpid=787
		BufferedReader br=new BufferedReader(new FileReader("rental.in"));
		PrintWriter pw=new PrintWriter(new FileWriter("rental.out"));
		
		StringTokenizer st=new StringTokenizer(br.readLine());
		int n=Integer.parseInt(st.nextToken());
		int m=Integer.parseInt(st.nextToken());
		int r=Integer.parseInt(st.nextToken());
		
		int[] cows=new int[n];
		for(int i=0; i<n; i++) {
			st=new StringTokenizer(br.readLine());
			cows[i]=Integer.parseInt(st.nextToken());
		}
		Arrays.sort(cows);
		
		Milk[] milkArr=new Milk[m];
		for(int i=0; i<m; i++) {
			milkArr[i]=new Milk();
			st=new StringTokenizer(br.readLine());
			milkArr[i].amount=Integer.parseInt(st.nextToken());
			milkArr[i].price=Integer.parseInt(st.nextToken());
		}
		
		Arrays.sort(milkArr, new comp());
		
		int[] rent=new int[r];
		for(int i=0; i<r; i++) {
			st=new StringTokenizer(br.readLine());
			rent[i]=Integer.parseInt(st.nextToken());
		}
		Arrays.sort(rent);
		
		int curr=0;
		long out=0;
		for(int i=n-1; i>=0; i--) {
			
			int cow=cows[i];
			long first=0;
			long second=0;
			
			boolean decider=true;
			while(decider) {
				if(curr>=m) {
					decider=false;
				}else {
					if(milkArr[curr].amount>cows[i]) {
						milkArr[curr].amount-=cows[i];
						first+=cows[i]*milkArr[curr].price;
						cows[i]=0;
						decider=false;
					}else {
						first+=milkArr[curr].amount*milkArr[curr].price;
						cows[i]-=milkArr[curr].amount;
						milkArr[curr].amount=0;
						curr++;
					}
				}
				
			}
			if(i+1>r) {
				out+=first;
			}else {
				second=rent[r-i-1];
				out+=Math.max(first, second);
			}
		}
		
		pw.println(out);
		pw.close();
		br.close();
		
		
		
		
		
		

	}

}
