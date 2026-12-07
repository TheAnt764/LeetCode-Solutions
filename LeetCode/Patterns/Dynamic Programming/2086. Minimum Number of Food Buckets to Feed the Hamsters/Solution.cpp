class Solution {
public:
    int count(string& h){
        int f = 0;
        for(int i=0;i<h.length();i++)if(h[i]=='F')f++;
        return f;
    }
    int minimumBuckets(string h) {
        if(h.length()==0 )return 0;
        if(h.length()==1 && h[0] == '.')return 0;
        if(h.length()==1 && h[0] == 'H')return -1;
        if(h[0]=='H' && h[1]=='H')return -1;
        if(h[h.length()-1]=='H' && h[h.length()-2]=='H')return -1;
        string copy = h;
        for(int i=1;i<h.length()-1;i++){
            if(h[i-1]=='H' && h[i]=='H' && h[i+1]=='H')return -1;
            else if(h[i-1]=='.' && h[i]=='.' && h[i+1]=='.')continue;
            else if(h[i-1]=='H' && h[i]=='.' && h[i+1]=='.')copy[i] = 'F';
            else if(h[i-1]=='.' && h[i]=='H' && h[i+1]=='.')copy[i-1] = 'F';
            else if(h[i-1]=='.' && h[i]=='.' && h[i+1]=='H')copy[i] = 'F';
            else if(h[i-1]=='H' && h[i]=='H' && h[i+1]=='.')copy[i+1] = 'F';
            else if(h[i-1]=='H' && h[i]=='.' && h[i+1]=='H')copy[i] = 'F';
            else if(h[i-1]=='.' && h[i]=='H' && h[i+1]=='H')copy[i-1] = 'F';
        }
        int x = 0;
        for(int i=0;i<copy.length();i++){
            if(copy[x]=='.'){
                if(copy[i]=='.')continue;
                if(i+2 >= copy.length())return count(copy);
                x=i+1;
                if(copy[i] == 'F' && copy[i+2] == 'F')copy[i] = '.';
                i=x;
            }
            else{
                if(x==0){
                    if(x+2>=copy.length())return count(copy);
                    if(copy[x]== 'F' && copy[x+2] == 'F'){
                        copy[x]='.';
                        x++;
                        i++;
                    }
                }
                if(copy[i]!='.')continue;
                if(copy[i-1]=='F' && copy[i-3]== 'F')copy[i-1] = '.';
                x=i;
            }
        }
        return count(copy);
    }
};