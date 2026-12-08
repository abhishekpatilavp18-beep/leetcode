class Solution {
public:
    int countStudents(vector<int>& students, vector<int>& sandwiches) {
        stack<int> san;
        queue<int>stu;
        for(int i=0;i<students.size();i++){
                stu.push(students[i]);
                san.push(sandwiches[sandwiches.size()-1-i]);
        }
        if(stu.size()==0){
            return 0;
        }
        int sizz = stu.size();
        int count =0;
        while(count!=sizz){
            if(stu.front()==san.top()){
                san.pop();
                stu.pop();
                count=0;
                sizz--;
            }else{
                int temp = stu.front();
                stu.pop();
                stu.push(temp);
                count++;
            }
        }
        
        


     return stu.size();   
    }
    
};