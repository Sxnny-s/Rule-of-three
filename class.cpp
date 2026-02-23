// goal make string class in c++
#include <iostream>
#include <cstring>

class str{

    

    private:
        char* m_buffer;
        unsigned int size;

    public:

        str(const char* string=""){
            size = strlen(string);
            m_buffer = new char[size + 1];
            strcpy(m_buffer,string);
            std::cout << m_buffer << " was created" << '\n';
        }

        str(const str &oldString){
            size = oldString.size;
            m_buffer = new char[size + 1];
            //confuseed about useing . vs ->
            strcpy(m_buffer,oldString.m_buffer);
            std::cout << m_buffer << " was copied" << '\n';
        }

        str& operator=(const str& other){
            if(this != &other){
                delete[] m_buffer;
                size = other.size;
                m_buffer = new char[size + 1];
                strcpy(m_buffer, other.m_buffer);
            }

            return *this;
        }

        void print() const{
            if(m_buffer) std::cout << m_buffer;
        }

        ~str(){
            std::cout << m_buffer << " was deleted" << '\n';
            delete[] m_buffer;
            
        }

};


int main(){

    str string1("number 1 string");
    str string2("number 2 string");


    return 0;
}














