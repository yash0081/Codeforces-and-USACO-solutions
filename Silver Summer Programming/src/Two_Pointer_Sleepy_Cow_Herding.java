import java.io.*;
import java.util.*;
public class Two_Pointer_Sleepy_Cow_Herding {

	public static void main(String[] args) throws IOException{
		// https://usaco.org/index.php?page=viewproblem2&cpid=918
		BufferedReader br=new BufferedReader(new FileReader("herding.in"));
		PrintWriter pw=new PrintWriter(new FileWriter("herding.out"));
		
		StringTokenizer st=new StringTokenizer(br.readLine());
		int n=Integer.parseInt(st.nextToken());
		
		int[] in1=new int[n];
		int[] in2=new int[n];
		
		HashSet<Integer> front=new HashSet<Integer>();
		HashSet<Integer> back=new HashSet<Integer>();
		
		for(int i=0; i<n; i++) {
			st=new StringTokenizer(br.readLine());
			int in=Integer.parseInt(st.nextToken());
			
			in1[i]=in;
			in2[i]=(-1*in);
			
			front.add(in1[i]);
			back.add(in2[i]);
		}
		
		Arrays.sort(in1);
		Arrays.sort(in2);
		
		int max1=in1[n-1];
		int max2=in2[n-1];
		
		//finding the max steps
		int temp1=0;
		int temp2=0;
		for(int i=1; i<n-1; i++) {
			temp1+=(in1[i+1]-in1[i]-1);
		}
		
		for(int i=1; i<n-1; i++) {
			temp2+=(in2[i+1]-in2[i]-1);
		}
		
		int outMax=Math.max(temp1, temp2);
		
		//finding min steps
		temp1=0;
		temp2=0;
		boolean decider=true;
		boolean last=true;
		int before=0;
		int r=0;
		
		for(int l=0; l<n; l++) {
			decider=true;
			last=true;
			if(in1[l]+n-1>max1) {
				decider=false;
				l=n;
			}else {
				if(!(front.contains(in1[l]+n-1))) {
					last=false;
				}
			}
			
			while(decider) {
				if(r>=n) {
					decider=false;
					l=n;
				}else {
					if(in1[r]<=in1[l]+n-1) {
						if(last==false) {
							if(r-l+1==n-1) {
								temp1=before;
								decider=false;
							}else {
								temp1=Math.max(r-l+1, temp1);
								r++;
							}
						}else {
							temp1=Math.max(r-l+1, temp1);
							r++;
						}
					}else {
						decider=false;
					}
				}
			}
			
			before=temp1;
		}
		
		decider=true;
		last=true;
		before=0;
		r=0;
		
		for(int l=0; l<n; l++) {
			decider=true;
			last=true;
			
			if(in2[l]+n-1>max2) {
				decider=false;
				l=n;
			}else {
				if(!(back.contains(in2[l]+n-1))) {
					last=false;
				}
			}
			
			while(decider) {
				if(r>=n) {
					decider=false;
					l=n;
				}else {
					if(in2[r]<=in2[l]+n-1) {
						if(last==false) {
							if(r-l+1==n-1) {
								temp2=before;
								decider=false;
							}else {
								temp2=Math.max(r-l+1, temp2);
								r++;
							}
						}else {
							temp2=Math.max(r-l+1, temp2);
							r++;
						}
					}else {
						decider=false;
					}
				}
			}
			
			before=temp2;
		}
		
		int outMin=Math.min(n-temp1, n-temp2);
		pw.println(outMin);
		pw.println(outMax);
		pw.close();
		br.close();
		
		
		


	}

}
