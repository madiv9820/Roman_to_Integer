from libcpp.string cimport string

cdef extern from "solution.hpp":
    cdef cppclass Solution:
        Solution() except + 
        int romanToInt(string s)

cdef class cppSolution:
    cdef Solution* ptr

    def __init__(self):
        self.ptr = new Solution()
    
    def __dealloc__(self):
        if self.ptr is not NULL:
            del self.ptr
    
    def cpp_romanToInt(self, s):
        cdef string cpp_string = s.encode("utf-8")
        return self.ptr.romanToInt(cpp_string)