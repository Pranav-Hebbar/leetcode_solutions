class MedianFinder {
public:
    priority_queue<int,vector<int>,greater<int>> maxh;
    priority_queue<int,vector<int>> minh;
    MedianFinder(){}      
    
    void addNum(int num) {
        minh.push(num);
        if(!maxh.empty() && minh.top()>maxh.top()){
            maxh.push(minh.top());
            minh.pop();
        }
        if(minh.size()>maxh.size()+1){
            maxh.push(minh.top());
            minh.pop();
        }
        if(maxh.size()>minh.size()+1){
            minh.push(maxh.top());
            maxh.pop();
        }
    }
    
    double findMedian() {
        if(maxh.size()==minh.size())
            return (maxh.top()+minh.top())/2.0;
        else if(minh.size()>maxh.size())
            return minh.top();
        else
            return maxh.top();
    }
};

/**
 * Your MedianFinder object will be instantiated and called as such:
 * MedianFinder* obj = new MedianFinder();
 * obj->addNum(num);
 * double param_2 = obj->findMedian();
 */