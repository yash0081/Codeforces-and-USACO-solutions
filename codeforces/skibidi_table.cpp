#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
	cin.tie(nullptr);

    int t;
    cin>>t;
    for(int i=0; i<t; i++){
        int n;
        int q;

        cin>>n>>q;      

        for(int j=0; j<q; j++){
            string query_type;
            cin>>query_type;

            long long min_num=1;
            long long max_num=(long long)(pow(2,2*n));
            //cout<<min_num<<" "<<max_num<<"\n";

            long long x_min=1;
            long long x_max=(long long)(pow(2, n));

            long long y_min=1;
            long long y_max=(long long)(pow(2, n));

            if(query_type=="->"){
                //what number will be in the x and y cell
                long long x;
                long long y;
                cin>>x>>y;

                //long long x_out=0;
                //long long y_out=0;

                bool decider=true;
                while(decider){
                    if((x_min==x_max && y_min==y_max) ||(max_num==min_num)){
                        cout<<min_num<<"\n";
                        decider=false;
                    }else{
                        int quadrant=0;
                        long long temp1=min_num;
                        long long temp2=max_num;
                        if(x<(x_max-x_min+1)/2+x_min){
                            if(y<(y_max-y_min+1)/2+y_min){
                               quadrant=1; 
                               x_max=(x_max-x_min+1)/2+x_min-1;
                               y_max=(y_max-y_min+1)/2+y_min-1;
                               
                               max_num=(temp2-temp1+1)/4+temp1-1;
                               
                               //cout<<quadrant<<" "<<min_num<<" "<<max_num<<"\n";
                            }else{
                                quadrant=4;
                                x_max=(x_max-x_min+1)/2+x_min-1;
                                y_min=(y_max-y_min+1)/2+y_min;
                                
                                min_num=((temp2-temp1+1)*3)/4+temp1;
                                
                                //cout<<quadrant<<" "<<min_num<<" "<<max_num<<"\n";
                            }
                        }else{
                            if(y<(y_max-y_min+1)/2+y_min){
                                quadrant=3;
                                x_min=(x_max-x_min+1)/2+x_min;
                                y_max=(y_max-y_min+1)/2+y_min-1;
                                
                                min_num=(temp2-temp1+1)/2+temp1;
                                max_num=((temp2-temp1+1)*3)/4+temp1-1;
                                
                                //cout<<quadrant<<" "<<min_num<<" "<<max_num<<"\n";
                            }else{
                                quadrant=2;
                                x_min=(x_max-x_min+1)/2+x_min;
                                y_min=(y_max-y_min+1)/2+y_min;
                                
                                min_num=(temp2-temp1+1)/4+temp1;
                                max_num=(temp2-temp1+1)/2+temp1-1;
                                
                                //cout<<quadrant<<" "<<min_num<<" "<<max_num<<"\n";
                            }
                        }
                        
                        
                    }
                    
                }
                

            }else{
                //what x and y cell will the number be in
                long long d;
                cin>>d;

                bool decider=true;
                while(decider){
                    if((x_min==x_max && y_min==y_max) ||(max_num==min_num)){
                        cout<<x_min<<" "<<y_min<<"\n";
                        decider=false;
                    }else{
                        long long temp1=min_num;
                        long long temp2=max_num;
                        if(d<(max_num-min_num+1)/4+min_num){
                            //quad 1
                            x_max=(x_max-x_min+1)/2+x_min-1;
                            y_max=(y_max-y_min+1)/2+y_min-1;
                               
                            max_num=(temp2-temp1+1)/4+temp1-1;
                            
                        }else if(d<(max_num-min_num+1)/2+min_num){
                            //quad 2
                            x_min=(x_max-x_min+1)/2+x_min;
                            y_min=(y_max-y_min+1)/2+y_min;
                                
                            min_num=(temp2-temp1+1)/4+temp1;
                            max_num=(temp2-temp1+1)/2+temp1-1;
                            
                        }else if(d<(3*(max_num-min_num+1))/4+min_num){
                            //quad 3
                            x_min=(x_max-x_min+1)/2+x_min;
                            y_max=(y_max-y_min+1)/2+y_min-1;
                                
                            min_num=(temp2-temp1+1)/2+temp1;
                            max_num=((temp2-temp1+1)*3)/4+temp1-1;
                           
                        }else{
                            //quad 4
                            x_max=(x_max-x_min+1)/2+x_min-1;
                            y_min=(y_max-y_min+1)/2+y_min;
                                
                            min_num=((temp2-temp1+1)*3)/4+temp1;
                            
                        }
                    }

                    
                }
            }
        }

    }








}
