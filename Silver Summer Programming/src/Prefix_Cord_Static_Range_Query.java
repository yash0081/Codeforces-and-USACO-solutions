import java.io.*;
import java.util.*;
public class Prefix_Cord_Static_Range_Query {
	
	static class Update{
		int l;
		int r;
		int v;
	}
	
	static class Query{
		int l;
		int r;
	}

	public static void main(String[] args) throws IOException{
		// https://codeforces.com/gym/102951/problem/D
		BufferedReader br=new BufferedReader(new InputStreamReader(System.in));
		PrintWriter pw=new PrintWriter(new OutputStreamWriter(System.out));
		
		StringTokenizer st=new StringTokenizer(br.readLine());
		int n=Integer.parseInt(st.nextToken());
		int q=Integer.parseInt(st.nextToken());
		
		Update[] updateArr=new Update[n];
		Query[] queryArr=new Query[q];
		ArrayList<Integer> nums=new ArrayList<Integer>();

		
		for(int i=0; i<n; i++) {
			st=new StringTokenizer(br.readLine());
			updateArr[i]=new Update();
			
			int l=Integer.parseInt(st.nextToken());
			int r=Integer.parseInt(st.nextToken());
			int v=Integer.parseInt(st.nextToken());
			
			updateArr[i].l=l;
			updateArr[i].r=r;
			updateArr[i].v=v;
			
			if(!(nums.contains(l))) {
				nums.add(l);
			}
			
			if(!(nums.contains(r))) {
				nums.add(r);
			}

		}
		
		for(int i=0; i<q; i++) {
			st=new StringTokenizer(br.readLine());
			queryArr[i]=new Query();
			
			int l=Integer.parseInt(st.nextToken());
			int r=Integer.parseInt(st.nextToken());
			
			queryArr[i].l=l-1;
			queryArr[i].r=r-1;
			
			if(!(nums.contains(l-1))) {
				nums.add(l-1);
			}
			
			if(!(nums.contains(r-1))) {
				nums.add(r-1);
			}
			
		}
		
		Collections.sort(nums);
		long[] add=new long[nums.size()];
		
		for(int i=0; i<n; i++) {
			
			int i1=Collections.binarySearch(nums, updateArr[i].l);
			int i2=Collections.binarySearch(nums, updateArr[i].r);
			
			add[i1]+=updateArr[i].v;
			add[i2]-=updateArr[i].v;
		}
		
		long[] finalVal=new long[nums.size()];
		finalVal[0]=add[0];
		for(int i=1; i<nums.size(); i++) {
			finalVal[i]=finalVal[i-1]+add[i];
		}
		
		long[] prefix=new long[nums.size()+1];
		prefix[0]=(long)(0);
		prefix[1]=finalVal[0];
		
		for(int i=1; i<nums.size(); i++) {
			int num2=nums.get(i);
			int num1=nums.get(i-1);
			
			prefix[i+1]=prefix[i]+finalVal[i]+(num2-num1-1)*finalVal[i-1];
		}
		
		for(int i=0; i<q; i++) {
			int l=Collections.binarySearch(nums, queryArr[i].l);
			int r=Collections.binarySearch(nums, queryArr[i].r);
			
			pw.println(prefix[r+1]-prefix[l+1]);
		}
		
		pw.close();
		br.close();
	
	}

}
