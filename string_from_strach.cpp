// string form scarch 30 mins 
#include <iostream>
#include <cstring>

// class
class str{

    private:
        // memory buffer and size
        char* m_buffer;
        unsigned int size;

    public:

        // default constructor
        str(){
            //alocate memory 
            size = 1;
            m_buffer = new char[size];
            m_buffer[0] = '\0';
        }
           
        // constructor with sting
        str(const char* word){
            size = strlen(word);
            m_buffer = new char[size + 1];
            strcpy(m_buffer,word);            
        }

        // deconstructor
        ~str(){
            // make sure there is memory to dealcate 
            if(m_buffer){
                delete[] m_buffer;
            }
            //message
        } 

        // copy constructor 
        str(const str &obj){
            // alocate memory 
            // plus one for null term
            size = obj.size;
            m_buffer = new char[size + 1];
            // copy everything over
            strcpy(m_buffer, obj.m_buffer);
            // mesage 
        }

        // assignment constructor 
        str& operator=(const str &other){
            // check to ensure you are not deleteing the orignal object memory
            if(this != &other){
                // free memory
                delete[] this->m_buffer;
                // alocate new memory 
                this->m_buffer = new char[other.size + 1];
                size = other.size;
                // copy data deep copy
                strcpy(this->m_buffer,other.m_buffer);
            }
            return *this;
        }        

        // print
        void print(){
            std::cout << m_buffer << '\n';
        }
        
        // change
        void change(const char* newString){
            if(!newString) return;

            unsigned int newSize = strlen(newString);
            char* newBuffer = new char[newSize + 1];

            strcpy(newBuffer,newString);

            delete[] m_buffer;

            m_buffer = newBuffer;
            size = newSize;
        } 
};


int main(){

    str s1("String one");
    str s2("String two");

    s1.print();
    s1.print();

    s1.change("chaged");
    s1.print();

    return 0;
}