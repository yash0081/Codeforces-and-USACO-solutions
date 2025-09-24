import java.io.*;
import java.util.*;
public class Sorted_Sets_Room_Allocation {
	
	static class Room{
		int a;
		int b;
		int index;
	}
	
	static class comp implements Comparator<Room>{
		public int compare(Room r1, Room r2) {
			if(r1.a==r2.a) {
				return r1.b-r2.b;
			}else {
				return r1.a-r2.a;
			}
		}
	}

	public static void main(String[] args) throws IOException{
		// https://cses.fi/problemset/task/1164
		BufferedReader br=new BufferedReader(new InputStreamReader(System.in));
		PrintWriter pw=new PrintWriter(new OutputStreamWriter(System.out));
		
		StringTokenizer st=new StringTokenizer(br.readLine());
		int n=Integer.parseInt(st.nextToken());
		Room[] rooms=new Room[n];
		ArrayList<Integer> newIndex=new ArrayList<Integer>();
		for(int i=0; i<n; i++) {
			st=new StringTokenizer(br.readLine());
			rooms[i]=new Room();
			int a=Integer.parseInt(st.nextToken());
			int b=Integer.parseInt(st.nextToken());
			
			rooms[i].a=a;
			rooms[i].b=b;
			rooms[i].index=i;
			newIndex.add(i);
		}
		
		Arrays.sort(rooms, new comp());
		
		int[] specific=new int[n];
		int end=0;
		boolean decider=true;
		int start=1;
		
		
		while(decider) {
			int length=newIndex.size();
			if(length==0) {
				decider=false;
				start--;
			}else {
				for(int i=0; i<newIndex.size(); i++) {
					int nIndex=newIndex.get(i);
					if(rooms[nIndex].a>end) {
						specific[rooms[nIndex].index]=start;
						end=rooms[nIndex].b;
						newIndex.remove(i);
						i--;
					}
				}
				
				end=0;
				start++;
			}
		}
		
		pw.println(start);
		for(int i=0; i<n; i++) {
			pw.print(specific[i]+" ");
		}
		
		
		pw.close();
		br.close();
		
		

	}

}
