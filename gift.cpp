#include<iostream>
#include<vector>
using namespace std;
//hume ye pata h jo youngest h  vo kisi ko gift nhi dega 
// so left side vo kabhi nhi aayega

void find_youngest(int n,int m,vector<vector<int>> &gift){
    int numMemb= n;
    int numGift= m;
    vector<vector<int>> memberCounter(n,vector<int> (2,0));
    
    for(int i = 1;i <=n;i++){
        int countg=0;
        int countr=0;
        for(int j=0;j<m;j++){
            if(gift[j][0]==i){
                countg++;    
            }
            if(gift[j][1]==i){
                countr++;    
            }

        }
        memberCounter[i-1][0]=countg;
        memberCounter[i-1][1]=countr;
        
    }
    cout<<"member details"<<endl;
    cout<<"member no., member gifted"<<endl;;
    for (int i=0;i<n;i++){
        if(memberCounter[i][1]==0){
            //cout<<memberCounter[i][0]<<endl;
            return;
        }
    }

}


int main(){

    int n,m;

    cout<<"enter nom of family members  and nom of gift exchanged :"<<endl;
    cin>>n >>m;
    vector<vector<int>> gift(m,vector<int>(2,0));
    for (int i =0;i<m;i++){
        cout<<"enter input for gift given by A to B format:"<<endl;
        cin>>gift[i][0]>>gift[i][1];
    }
    find_youngest(n,m,gift);
    return 0;
}
