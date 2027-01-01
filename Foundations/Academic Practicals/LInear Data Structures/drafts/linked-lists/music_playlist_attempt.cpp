#include <iostream>
#include <string>
using namespace std;

struct SongNode {
    int songID;
    string title;
    string artist;

    SongNode* next;

};

class MusicPlaylist{
    private:
    SongNode* head;

    public:
    MusicPlaylist(){
        head = nullptr;
    }

    void insert(int ID, string title, string artist){
        SongNode* newNode = new SongNode;
        newNode ->artist = artist;
        newNode ->songID = ID;
        newNode ->title = title;
        newNode -> next = nullptr;
        
        if(head == nullptr){
            head = newNode;
        }
        else{
            SongNode* temp = head;
            while(temp->next != nullptr){
                temp = temp->next;
            }
            temp->next = newNode;

        }
        cout << "Song: " << newNode->title << " is added to playlist" << endl; 
    }

    void deleteSong(int ID){

        if (head == nullptr){
            cout << "Playlist is Empty" << endl;
        }

        if(head->songID = ID){
            SongNode* temp = head;
            head = head->next;
            delete temp;
            cout << "Song Deleted" << endl;
            return;
        }
        
        SongNode* prev = head;
        SongNode* curr = head->next;


        while(curr->songID != ID && curr->next != nullptr){
            prev = curr;
            curr = curr->next;

        }

        if (curr->next == nullptr){
            cout << "Song not found" << endl;
            return;
        }

        else{
            prev->next = curr->next;
            cout << "Song: " << curr << " is deleted" <<endl;
            delete curr;
        }
    }

    void display(){
        if(head == nullptr){
            cout << "The list is empty"<< endl;
            return;
        }

        SongNode* temp = head;
        while (temp != nullptr){
            cout<< temp->songID << "  "<< temp->title << endl;
            temp = temp->next;
        }

    }

};

int main(){
    MusicPlaylist p;

    int choice,ID;
    ID = 1;
    string title,artist;

    do{
        cout << "1. Add Song" << endl;
        cout << "2. Delete Song" << endl;
        cout << "3. Display playlist" << endl;
        cout << "4. Exit" << endl;

        cout << "Enter you choice: ";

        cin >> choice;
        cin.ignore();

        switch(choice){
            case 1:
                cout << "Enter song title: ";
                getline(cin,title);
                cout << "Enter song artist: ";
                getline(cin,artist);
                p.insert(ID,title,artist);
                ID++;
            break;
            case 2:
                cout << "Enter song ID: ";
                cin >> ID;
                p.deleteSong(ID);
                break;
            case 3:
                p.display();
                break;
            case 4:
                cout << "Exiting application.....";
                break;
        }
    }while (choice != 4);

    return 0;
}

