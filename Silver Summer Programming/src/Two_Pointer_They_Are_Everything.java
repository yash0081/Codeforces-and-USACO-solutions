import java.io.*;
import java.util.*;
public class Two_Pointer_They_Are_Everything {

	public static void main(String[] args) throws IOException{
		// https://codeforces.com/problemset/problem/701/C
		BufferedReader br=new BufferedReader(new InputStreamReader(System.in));
		PrintWriter pw=new PrintWriter(new OutputStreamWriter(System.out));
		
		StringTokenizer st=new StringTokenizer(br.readLine());
		int n=Integer.parseInt(st.nextToken());
		
		st=new StringTokenizer(br.readLine());
		String in=st.nextToken();
		
		HashSet<String> types=new HashSet<String>();
		int size=0;
		for(int i=0; i<n; i++) {
			if(!(types.contains(String.valueOf(in.charAt(i))))) {
				types.add(String.valueOf(in.charAt(i)));
				size++;
			}
		}
		
		HashSet<String> copyTypes=new HashSet<String>();
		HashMap<String, Integer> freq=new HashMap<String, Integer>();
		
		int r=0;
		int checkR=999999999;
		boolean decider=true;
		int out=999999999;
		for(int l=0; l<n; l++) {
			decider=true;
			if(l>0) {
				String letter=String.valueOf(in.charAt(l-1));
				int amount=freq.get(letter);
				if(amount==1) {
					copyTypes.remove(letter);
					freq.remove(letter);
				}else {
					freq.put(letter, amount-1);
				}
			}
			while(decider) {
				r=Math.max(r, l);
				if(r>=n) {
					decider=false;
					l=n;
				}else {
					if(!(copyTypes.contains(String.valueOf(in.charAt(r))))) {
						copyTypes.add(String.valueOf(in.charAt(r)));
						freq.put(String.valueOf(in.charAt(r)), 1);
					}else {
						if(r!=checkR) {
							int amount=freq.get(String.valueOf(in.charAt(r)));
							freq.put(String.valueOf(in.charAt(r)), amount+1);
						}
						
					}
					
					if(copyTypes.size()==size) {
						out=Math.min(r-l+1, out);
						decider=false;
						if(out==1) {
							l=n;
						}
						checkR=r;
					}else {
						r++;
					}
				}
			}
		}
		
		pw.println(out);
		pw.close();
		br.close();


	}

}
