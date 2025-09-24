import java.io.*;
import java.util.*;
public class CompatiblePairs_USOpen_2025 {
	
	static class node{
		long num;
		long sum;
	}
	
	static class comp implements Comparator<node>{
		public int compare(node n1, node n2) {
			return Long.compare(n1.sum, n2.sum);
		}
	}

	public static void main(String[] args) throws IOException{
		// TODO Auto-generated method stub
		BufferedReader br=new BufferedReader(new InputStreamReader(System.in));
		PrintWriter pw=new PrintWriter(new OutputStreamWriter(System.out));
		StringTokenizer st=new StringTokenizer(br.readLine());
		int n=Integer.parseInt(st.nextToken());
		long a=Long.parseLong(st.nextToken());
		long b=Long.parseLong(st.nextToken());
		HashMap<Long, Long> entries=new HashMap<Long, Long>();
		ArrayList<Long> nums=new ArrayList<Long>();
		for(int i=0; i<n; i++) {
			st=new StringTokenizer(br.readLine());
			long amount=Long.parseLong(st.nextToken());
			long num=Long.parseLong(st.nextToken());
			entries.put(num, amount);
			nums.add(num);
		}
		
		Collections.sort(nums);
		HashMap<Long, Integer> indexes=new HashMap<Long, Integer>();
		HashMap<Integer, Long> reverseIndex=new HashMap<Integer, Long>();
		for(int i=0; i<n; i++) {
			indexes.put(nums.get(i), i);
			reverseIndex.put(i, nums.get(i));
		}
		
		List<List<Integer>> adj=new ArrayList<>(n);
		for(int i=0; i<n; i++) {
			adj.add(new ArrayList<Integer>());
		}
		
		long curr=0;
		long curr_sum=0;
		PriorityQueue<node> minheap=new PriorityQueue<>(new comp());
		long[] sums=new long[n];
		boolean[] alr=new boolean[n];
		
		for(int i=0; i<n; i++) {
			curr_sum=0;
			curr=nums.get(i);
			if(indexes.containsKey(a-curr)) {
				
				if(a-curr==curr) {
					curr_sum+=entries.get(a-curr)/2;
					if(!alr[indexes.get(curr)]) {
						adj.get(i).add(indexes.get(a-curr));
						alr[indexes.get(curr)]=true;
					}
				}else {
					curr_sum+=entries.get(a-curr);
					adj.get(i).add(indexes.get(a-curr));
				}
				
			}
			
			if(indexes.containsKey(b-curr)) {
				
				if(b-curr==curr) {
					curr_sum+=entries.get(b-curr)/2;
					if(!alr[indexes.get(curr)]) {
						adj.get(i).add(indexes.get(b-curr));
						alr[indexes.get(curr)]=true;
					}
				}else {
					curr_sum+=entries.get(b-curr);
					adj.get(i).add(indexes.get(b-curr));
				}
				
			}
			
			if(curr_sum!=0) {
				node new_node=new node();
				new_node.num=curr;
				new_node.sum=curr_sum;
				minheap.add(new_node);
			}
			
			sums[i]=curr_sum;
		}
		
		long out=0;
		boolean[] dead=new boolean[n];
		int node1=0;
		int node2=0;
		int temp=0;
		long curr_min=0;
		long curr_min1=0;
		long curr_min2=0;
		for(int i=0; i<n; i++) {
			if(minheap.isEmpty()) {
				break;
			}
			node curr_node=minheap.poll();
			curr=curr_node.num;
			if(!dead[indexes.get(curr)] && curr_node.sum==sums[indexes.get(curr)]) {
				node1=-1;
				node2=-1;
				if(adj.get(indexes.get(curr)).size()==2) {
					node1=adj.get(indexes.get(curr)).get(0);
					node2=adj.get(indexes.get(curr)).get(1);
				}else if(adj.get(indexes.get(curr)).size()==1) {
					node1=adj.get(indexes.get(curr)).get(0);
				}else {
					continue;
				}
				
				if(node2!=-1) {
					if(reverseIndex.get(node1)==curr || sums[node1]>sums[node2]) {
						temp=node1;
						node1=node2;
						node2=temp;
					}
				}
				
				
				curr_min=Long.MAX_VALUE;
				curr_min=Math.min(curr_min, entries.get(curr));
				curr_min=Math.min(curr_min, entries.get(reverseIndex.get(node1)));
				if(reverseIndex.get(node1)==curr) {
					curr_min=entries.get(curr)/2;
					curr_min1=curr_min*2;
				}else {
					curr_min1=curr_min;
				}
				out+=curr_min;
				entries.put(curr, entries.get(curr)-curr_min);
				entries.put(reverseIndex.get(node1), entries.get(reverseIndex.get(node1))-curr_min);
				
				curr_min2=0;
				if(node2!=-1) {
					curr_min=Long.MAX_VALUE;
					curr_min=Math.min(curr_min, entries.get(curr));
					curr_min=Math.min(curr_min, entries.get(reverseIndex.get(node2)));
					if(reverseIndex.get(node2)==curr) {
						curr_min=entries.get(curr)/2;
						curr_min2=curr_min*2;
					}else {
						curr_min2=curr_min;
					}
					out+=curr_min;
					entries.put(curr, entries.get(curr)-curr_min);
					entries.put(reverseIndex.get(node2), entries.get(reverseIndex.get(node2))-curr_min);
					
				}
				
				dead[indexes.get(curr)]=true;
				
				if(reverseIndex.get(node1)==curr) {
					sums[node1]-=(curr_min1/2+curr_min2);
				}else {
					node new_curr_node=new node();
					new_curr_node.num=reverseIndex.get(node1);
					new_curr_node.sum=sums[node1]-curr_min1-curr_min2;
					minheap.add(new_curr_node);
					sums[node1]-=(curr_min1+curr_min2);
					
				}
				
				if(node2!=-1) {
					if(reverseIndex.get(node2)==curr) {
						sums[node2]-=(curr_min1+curr_min2/2);
					}else {
						node new_curr_node2=new node();
						new_curr_node2.num=reverseIndex.get(node2);
						new_curr_node2.sum=sums[node2]-curr_min1-curr_min2;
						minheap.add(new_curr_node2);
						sums[node2]-=(curr_min1+curr_min2);
					}
					
					
				}
				
				
				for(int j=0; j<adj.get(node1).size(); j++) {
					if(reverseIndex.get(adj.get(node1).get(j))!=curr) {
						node new_node3=new node();
						new_node3.num=reverseIndex.get(adj.get(node1).get(j));
						new_node3.sum=sums[adj.get(node1).get(j)]-curr_min1;
						minheap.add(new_node3);
						sums[adj.get(node1).get(j)]-=curr_min1;
					}
				}
				
				if(node2!=-1) {	
					for(int j=0; j<adj.get(node2).size(); j++) {
						if(reverseIndex.get(adj.get(node2).get(j))!=curr) {
							node new_node4=new node();
							new_node4.num=reverseIndex.get(adj.get(node2).get(j));
							new_node4.sum=sums[adj.get(node2).get(j)]-curr_min2;
							minheap.add(new_node4);
							sums[adj.get(node2).get(j)]-=curr_min2;
						}
					}
						
				}
				
				//sums[indexes.get(curr)]=0;
			}else {
				i--;
			}
		}
		
		
		pw.println(out);
		pw.close();
		br.close();
	}

}

