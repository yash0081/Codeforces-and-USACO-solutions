import java.io.*;
import java.util.*;

public class rough {
    public static void main(String[] args) throws IOException {
        BufferedReader br=new BufferedReader(new InputStreamReader(System.in));
        PrintWriter pw=new PrintWriter(System.out);

        List<String> ans=new ArrayList<>();
        int t=Integer.parseInt(br.readLine());

        for (int i=0; i<t; i++) {
            String[] nq=br.readLine().split(" ");
            int n=Integer.parseInt(nq[0]);
            int q=Integer.parseInt(nq[1]);
            
            int[] in=new int[n];
            int[] nums=new int[n];
            
            String[] input=br.readLine().split(" ");
            for (int j=0; j<n; j++) {
                int curr=Integer.parseInt(input[j]);
                in[j]=curr;
                nums[j]=j+1;
            }
            
            long[] pref1=new long[n + 1];
            long[] pref2=new long[n + 1];
            
            for(int j=0; j<n; j++){
               pref1[j]=in[j]+(j>0? pref1[j-1]:0);
            }
            
            for(int j=0; j<n; j++) {
               pref2[j]=nums[j]+(j>0 ? pref2[j-1]:0);
            }
            
            char[] swap=br.readLine().toCharArray();
            int[] Ls=new int[n];
            int[] Rs=new int[n];
            int out=0;
            
            for(int j=0; j<n-1; j++) {
                if(swap[j]=='L' && swap[j+1]=='R') {
                    if(pref1[j] != pref2[j] || pref1[n-1]-pref1[j] != pref2[n-1] - pref2[j]) {
                        Ls[j]=1;
                        Rs[j+1]=1;
                        out++;
                   }
                }
            }
            
            for(int j=0; j<q; j++) {
                int curr=Integer.parseInt(br.readLine());
                
                if(swap[curr-1]=='L') {
                    swap[curr-1]='R';
                    if(Ls[curr-1]==1) {
                       Ls[curr-1]=0;
                       Rs[curr]=0;
                       out--;
                    }
                    
                    if(curr-2>=0 && swap[curr-2] == 'L') {
                        if(pref1[curr-2] !=pref2[curr-2] || pref1[n-1]-pref1[curr-2] != pref2[n-1]-pref2[curr-2]){
                            Ls[curr-2]=1;
                            Rs[curr-1]=1;
                            out++;
                        }
                    }
                }else{
                    swap[curr-1]='L';
                    if(Rs[curr-1]==1){
                       Ls[curr-2]=0;
                       Rs[curr-1]=0;
                       out--;
                    }
                    
                    if(curr<n && swap[curr]=='R') {
                        if(pref1[curr-1]!=pref2[curr-1] || pref1[n-1]-pref1[curr-1] != pref2[n-1]-pref2[curr-1]) {
                            Ls[curr-1]=1;
                            Rs[curr]=1;
                            out++;
                        }
                    }
                }
                
                if(out>0) {
                    ans.add("NO");
                } else {
                    ans.add("YES");
                }
            }
        }
        
        for (String s : ans) {
            pw.println(s);
        }
        
        pw.close();
    }
}
