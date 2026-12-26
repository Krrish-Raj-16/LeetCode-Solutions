class Solution {
public:
    bool reachingPoints(int sx, int sy, int tx, int ty) {
        while (tx > sx && ty > sy) {
            if (tx > ty)  tx %= ty; 
            else ty %= tx;
        }

        if (tx == sx){
            if(ty >= sy && (ty - sy) % sx == 0)
            return true;
        }
        if (ty == sy){
            if(tx >= sx && (tx - sx) % sy == 0) 
            return true;
        
        }
        return sx == tx && sy == ty;
        
    }
};