cdef extern from "solution.h":
    int romanToInt(char *s)

cdef class cSolution:
    def c_romanToInt(self, s):
        cdef bytes encode = s.encode("utf-8")
        return romanToInt(encode)