#include <iostream>
#include <string>
using namespace std;


struct SongNode{
    int songid;
    string title;

    SongNode* next;
};

class Playlist{
    private:
    SongNode* head;
    public:

    Playlist(){
        head = nullptr;
    }

    void insert(string title, int songid){
        SongNode* newNode = new SongNode;
        newNode->title = title;
        newNode->songid = songid;
        newNode->next = nullptr;


        if(head == nullptr){
             head = newNode;
        }

        
    }
};


int main(){
    return 0;
}