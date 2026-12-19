class Solution {
public:
    double extremumRatioSum(vector<int>& nums) {
        double r = 0.0;
        int n = nums.size();
        for(int i=0; i<nums.size(); i++){
            int k = i;
            while(k!=n){
                int mx = *max_element(nums.begin()+i, nums.begin()+k+1);
                int mn = *min_element(nums.begin()+i, nums.begin()+k+1);

                r += (double)mx/mn;
                k++;
            }
        }
        return r;
    }
};
const size_t BUFFER_SIZE = 0x6fafffff; 
alignas(std::max_align_t) char buffer[BUFFER_SIZE]; 
size_t buffer_pos = 0; 
void* operator new(size_t size) { 
    constexpr std::size_t alignment = alignof(std::max_align_t); 
    size_t padding = (alignment - (buffer_pos % alignment)) % alignment; 
    size_t total_size = size + padding; 
    char* aligned_ptr = &buffer[buffer_pos + padding]; 
    buffer_pos += total_size; return aligned_ptr; 
} 
void operator delete(void* ptr, unsigned long) {} 
void operator delete(void* ptr) {} 
void operator delete[](void* ptr) {}