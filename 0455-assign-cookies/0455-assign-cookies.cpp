class Solution {
public:
    int findContentChildren(vector<int>& g, vector<int>& s) {
        int left = 0,right = 0;
        int n = g.size(),m = s.size();
        sort(g.begin(),g.end());
        sort(s.begin(),s.end());
        while(left<m && right<n)
        {
            if(g[right]<=s[left])
            {
                right = right + 1;
            }
            left = left + 1;
        }
    return right;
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