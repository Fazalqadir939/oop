#ifndef prog1_H
#define prog1_H
class   Name{
    char * Fname{};
    char MI{};
    char * Lname{};
    public:
    Name(const char *,char,const char *);
    Name(const Name &);
    void dynamicCopy(char *& , const char *);
    void print() const;
    Name& operator=(const Name&);
    char * getFN() const;
    char getMI() const;
    char * getLN() const;
    ~Name();

};
//std::ostream & operator<<(ostream &,Name &);
#endif