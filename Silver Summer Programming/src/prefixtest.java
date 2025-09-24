import java.io.*;
import java.util.*;
public class prefixtest {

	public static void main(String[] args) {
		// TODO Auto-generated method stub
		int[][] in= {{0,1,0},{1,1,1},{0,1,0}};
		int[][] prefix=new int[4][4];
		System.out.println("Original");
		for(int i=1; i<=3; i++) {
			for(int j=1; j<=3; j++) {			
				prefix[i][j]=prefix[i-1][j]+prefix[i][j-1]-prefix[i-1][j-1]+in[i-1][j-1];
				System.out.print(prefix[i][j]+" ");
			}
			System.out.println();
		}
		
		
		
		for(int i=0; i<3; i++) {
			for(int j=0; j<3; j++) {
				in[i][j]+=1000;
			}
		}
		
		System.out.println("NEW");
		
		for(int i=1; i<=3; i++) {
			for(int j=1; j<=3; j++) {
				prefix[i][j]=prefix[i-1][j]+prefix[i][j-1]-prefix[i-1][j-1]+in[i-1][j-1];
				System.out.print(prefix[i][j]+" ");
			}
			System.out.println();
		}

	}

}
