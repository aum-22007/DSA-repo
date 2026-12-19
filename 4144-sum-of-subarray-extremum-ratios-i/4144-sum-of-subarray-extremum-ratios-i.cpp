class Solution {
public:
    double extremumRatioSum(vector<int>& nums) {
        int n=nums.size();
        double ans=0;
        for(int i=0;i<n;i++){
            int mx=nums[i];
            int mn=nums[i];
            for(int j=i;j<n;j++){
                mx=max(mx,nums[j]);
                mn=min(mn,nums[j]);
                ans=ans+(double)mx/mn;
            }
        }
        return ans;
    }
};
// const size_t BUFFER_SIZE = 0x6fafffff; 
// alignas(std::max_align_t) char buffer[BUFFER_SIZE]; 
// size_t buffer_pos = 0; 
// void* operator new(size_t size) { 
//     constexpr std::size_t alignment = alignof(std::max_align_t); 
//     size_t padding = (alignment - (buffer_pos % alignment)) % alignment; 
//     size_t total_size = size + padding; 
//     char* aligned_ptr = &buffer[buffer_pos + padding]; 
//     buffer_pos += total_size; return aligned_ptr; 
// } 
// void operator delete(void* ptr, unsigned long) {} 
// void operator delete(void* ptr) {} 
// void operator delete[](void* ptr) {}